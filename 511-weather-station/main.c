#include "api/api.h"
#include "api-callbacks.h"
#include "platform/platform.h"
#include "middleware/middleware.h"
#include "ui/ui.h"
#include "clock/clock.h"
#include "weather/weather.h"

#include <stdio.h>
#include <string.h>

static void draw_measurements(const ui_t *ui)
{
    weather_sample_t sample;
    ui_draw_measurements(ui, weather_get(&sample) ? &sample : NULL);
}

static void update_clock(const ui_t *ui)
{
    static char last_date[32] = "";
    static char last_time[16] = "";
    clock_datetime_t datetime;
    if (!clock_get(&datetime))
    return;

    char date[32], time[16];
    clock_format(&datetime, date, sizeof date, time, sizeof time);
    if (strcmp(date, last_date) == 0 && strcmp(time, last_time) == 0)
    return;

    if (ui_draw_clock(ui, date, time))
    {
        strcpy(last_date, date);
        strcpy(last_time, time);
    }
}

int main(void)
{
    pif_t *pif = platform_init();
    middleware_t *middleware = middleware_init(pif);
    api_init(middleware->time);
    stdio_text_protocol_init();

   ui_t ui = {0};
   bool ui_ready = middleware->display_ready && ui_init(&ui, &middleware->display, "ilya5207");
   weather_init(&middleware->sensor, middleware->time);
   if (ui_ready)
   draw_measurements(&ui);

    while (1)
    {
        if (weather_handle() && ui_ready)
        draw_measurements(&ui);

        bool invalid_quotes;
        const command_t *command = stdio_text_protocol_handle_quoted(&invalid_quotes);
        if (command != NULL)
        {
            if (command->truncated)
            puts("ERR_ARGS");
            else
            api_handle(command);
        }
        else if (invalid_quotes)
        {
            puts("ERR_ARGS");
        }

        if (ui_ready)
        update_clock(&ui);
    }
}