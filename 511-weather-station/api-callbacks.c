#include "api-callbacks.h"
#include "api-parser/api-parser.h"
#include "api/api-commands.h"
#include "clock/clock.h"
#include "weather/weather.h"

#include <inttypes.h>
#include <stdio.h>

void api_init(const time_pif_t *time)
{
    clock_init(time);
}
    
static void version_command(const command_t *command)
{
    puts(command->argc == 0 ? "OK 511-weather-station" : "ERR_ARGS");
}

static void measure_command(const command_t *command)
{
    if (command->argc != 0)
    {
        puts("ERR_ARGS");
        return;
    }

    weather_sample_t sample;
    if (!weather_get(&sample))
    {
        puts("ERR_SENSOR");
        return;
    }

    bool negative = sample.temperature_deci_c < 0;
    uint32_t deci = (uint32_t)sample.temperature_deci_c;
    uint32_t temperature = negative ? 0u - deci : deci;
    printf("OK %s%" PRIu32 ".%" PRIu32 " C, %" PRIu32 " mm Hg, %" PRIu32 ".%" PRIu32 " %%RH\n",
           negative ? "-" : "", temperature / 10u, temperature % 10u,
           sample.pressure_mm_hg, sample.humidity_deci_pct / 10u,
           sample.humidity_deci_pct % 10u);
}

static void time_set_command(const command_t *command)
{
    clock_datetime_t datetime;
    puts(api_parse_datetime(command, &datetime) && clock_set(&datetime) ? "OK" : "ERR_ARGS");
}

const api_command_t api_commands[] = {
    {"version", "show firmware name", version_command},
    {"measure", "show last temperature, pressure and humidity", measure_command},
    {"time_set", "set date and time YYYY-MM-DD HH:MM:SS", time_set_command},
};

const uint32_t api_command_count = sizeof api_commands / sizeof api_commands[0];