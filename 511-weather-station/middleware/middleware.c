#include "middleware.h"

static middleware_t middleware;

static bool sensor_read(void *context, uint8_t reg, uint8_t *buffer, size_t length)
{
    const pif_t *pif = context;
    return pif->i2c.read(pif->i2c.context, reg, buffer, length);
}

static bool sensor_write(void *context, uint8_t reg, const uint8_t *data, size_t size)
{
    const pif_t *pif = context;
    return pif->i2c.write(pif->i2c.context, reg, data, size);
}

static uint64_t sensor_time_us(void *context)
{
    const pif_t *pif = context;
    return pif->now_us(pif->time.context);
}

middleware_t *middleware_init(pif_t *pif)
{
    middleware.sensor = (bme280_t){
        .interface = pif,
        .read = sensor_read,
        .write = sensor_write,
        .time_us = sensor_time_us,
    };
    middleware.time = &pif->time;

    ili9341_init(&middleware.ili9341, &middleware.display, &pif->spi, &pif->cs, &pif->dc,
                 &pif->reset, &pif->backlight, &pif->time);
    middleware.display_ready = ili9341_start(&middleware.ili9341);
    return &middleware;
}