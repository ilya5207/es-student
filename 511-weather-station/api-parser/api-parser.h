#pragma once

#include "stdio-text-protocol/stdio-text-protocol.h"
#include "clock/clock.h"

bool api_parse_datetime(const command_t *command, clock_datetime_t *datetime);