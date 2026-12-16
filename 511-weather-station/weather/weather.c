#include "weather/weather.h"

#include "bme280-driver.h"

static bme280_t *weather_sensor = NULL;
static const time_pif_t *weather_time = NULL;
static weather_sample_t latest;
static uint64_t next_poll_ms;
static bool available;
static bool needs_init;

static weather_sample_t to_weather_sample(const bme280_sample_t *raw)
{
    bool negative = raw->temperature_centi_c < 0;
    uint32_t centi = (uint32_t)raw->temperature_centi_c;
    uint32_t deci = ((negative ? 0u - centi : centi) + 5u) / 10u;

    return (weather_sample_t){
        .temperature_deci_c = negative ? -(int32_t)deci : (int32_t)deci,
        .pressure_mm_hg = (raw->pressure_pa * 1000u + 66661u) / 133322u,
        .humidity_deci_pct = raw->humidity_milli_pct / 100u + (raw->humidity_milli_pct % 100u >= 50u),
    };
}

void weather_init(struct bme280 *sensor, const time_pif_t *time)
{
    weather_sensor = sensor;
    weather_time = time;
    available = false;
    needs_init = true;
    next_poll_ms = 0;
    weather_handle();
}

bool weather_handle(void)
{
    if (weather_sensor == NULL || weather_time == NULL || weather_time->now_ms == NULL)
        return false;

    uint64_t now = weather_time->now_ms(weather_time->context);
    if (now < next_poll_ms)
        return false;
    next_poll_ms = now + 1000u;

    bme280_sample_t raw;
    if ((needs_init && bme280_init(weather_sensor) != BME280_OK) ||
        bme280_measure(weather_sensor, &raw) != BME280_OK)
    {
        available = false;
        needs_init = true;
        return true;
    }

    latest = to_weather_sample(&raw);
    available = true;
    needs_init = false;
    return true;
}

bool weather_get(weather_sample_t *sample)
{
    if (!available || sample == NULL)
        return false;
    *sample = latest;
    return true;
}