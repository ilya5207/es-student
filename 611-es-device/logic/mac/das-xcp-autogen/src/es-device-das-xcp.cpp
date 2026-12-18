// clang-format off

/* DO NOT CHANGE THIS FILE!
 * This is autogen file that describes ES-DEVICE virtual device XCP DAS
 */

#include "ant-lib/es-device-das-xcp.h"

#include "string.h"

//==============================================================================
// What the device says about itself
//==============================================================================

namespace
{

/* The description of this device, zipped, as it is handed out over the
 * system commands. The device never opens it: it only sends the bytes. */
const uint8_t DESCRIPTION[] = {
    0x50, 0x4b, 0x03, 0x04, 0x14, 0x00, 0x00, 0x00, 0x08, 0x00, 0x00, 0x00,
    0x21, 0x00, 0xc7, 0x79, 0xc8, 0xea, 0x24, 0x02, 0x00, 0x00, 0xf2, 0x04,
    0x00, 0x00, 0x0e, 0x00, 0x00, 0x00, 0x65, 0x73, 0x2d, 0x64, 0x65, 0x76,
    0x69, 0x63, 0x65, 0x2e, 0x6a, 0x73, 0x6f, 0x6e, 0x95, 0x54, 0xcb, 0x6e,
    0xd3, 0x40, 0x14, 0xdd, 0xe7, 0x2b, 0xae, 0x2c, 0x21, 0x25, 0x92, 0xd5,
    0x9a, 0x40, 0x51, 0x55, 0x76, 0x20, 0x96, 0x7c, 0x41, 0x14, 0x59, 0xc6,
    0xbe, 0xa5, 0x96, 0x6c, 0x8f, 0x35, 0x1e, 0xa7, 0x42, 0x51, 0xa4, 0x26,
    0x2c, 0xba, 0xa0, 0xa2, 0x62, 0xcb, 0x06, 0xf1, 0x07, 0x56, 0x89, 0x21,
    0x6a, 0x1e, 0x48, 0x7c, 0xc1, 0x9d, 0x3f, 0x42, 0x73, 0x27, 0xcf, 0x92,
    0x42, 0x59, 0x79, 0x7c, 0xe6, 0xdc, 0x73, 0xce, 0xdc, 0x79, 0xf4, 0x1b,
    0x00, 0x0e, 0x66, 0x65, 0x5a, 0x38, 0x27, 0xd0, 0x1f, 0xb8, 0xe6, 0xb7,
    0x50, 0xb2, 0x0c, 0x15, 0x03, 0x0d, 0x00, 0x00, 0x27, 0x14, 0x65, 0xa6,
    0x12, 0xf1, 0xd6, 0x0f, 0x31, 0x49, 0x7c, 0xe5, 0x9c, 0x40, 0x87, 0x27,
    0xcc, 0xd4, 0x59, 0x20, 0x21, 0x15, 0x51, 0x99, 0x60, 0xe7, 0x69, 0xd7,
    0x71, 0x57, 0x78, 0x9c, 0xa9, 0xc7, 0xcf, 0x7c, 0x05, 0xa1, 0x88, 0x70,
    0x83, 0x96, 0x1b, 0xb8, 0xcc, 0xd4, 0x2e, 0x7e, 0xec, 0x2b, 0x48, 0xb0,
    0x87, 0xc9, 0x9f, 0xb0, 0xc4, 0x02, 0x65, 0x0f, 0x23, 0x87, 0x27, 0xba,
    0x0d, 0x00, 0x1b, 0x34, 0x0f, 0x64, 0xc0, 0xc1, 0x6d, 0x1c, 0x47, 0x0a,
    0x38, 0x4d, 0x44, 0xa0, 0x40, 0x61, 0x9a, 0xa3, 0x0c, 0x54, 0x29, 0xd1,
    0x0f, 0xe1, 0xf0, 0x10, 0xf4, 0x88, 0x6a, 0x9a, 0xd1, 0x4f, 0xaa, 0xf5,
    0x05, 0x55, 0x7a, 0xa4, 0xdf, 0x9b, 0xaf, 0x0b, 0xbf, 0xaa, 0x97, 0xd0,
    0x7c, 0xf1, 0xfa, 0x55, 0xfb, 0xd8, 0x6b, 0x2d, 0x7d, 0x37, 0x2a, 0xb9,
    0xc4, 0xa2, 0x30, 0x12, 0x79, 0x60, 0x34, 0x68, 0x4c, 0x15, 0xdd, 0xd0,
    0x94, 0x6a, 0x9a, 0xd3, 0x84, 0x6a, 0x17, 0xe8, 0x0b, 0x55, 0xf7, 0x97,
    0x9f, 0x95, 0x69, 0x1c, 0xc5, 0xea, 0x9d, 0x9f, 0x87, 0x8a, 0xeb, 0x17,
    0x7a, 0x44, 0x73, 0x5a, 0xe8, 0x21, 0x4d, 0x38, 0xcf, 0x54, 0x5f, 0xd1,
    0x9c, 0x2a, 0x7d, 0x0d, 0x2c, 0x5b, 0xd1, 0x77, 0x3b, 0xad, 0x47, 0xfa,
    0xca, 0x85, 0x47, 0xfb, 0x94, 0xdf, 0x08, 0x91, 0x40, 0x81, 0x59, 0x21,
    0xa4, 0xdf, 0x0b, 0x92, 0x38, 0x32, 0xc2, 0x96, 0x66, 0xf5, 0x6f, 0xa8,
    0xd6, 0x97, 0x54, 0x51, 0xad, 0x47, 0x2e, 0xd0, 0x84, 0x7e, 0xd0, 0x8c,
    0xd7, 0xcc, 0x99, 0x8d, 0xd3, 0xd8, 0x3a, 0xd0, 0x82, 0xa9, 0x17, 0x34,
    0xd7, 0x1f, 0xd6, 0xfa, 0xe7, 0xb0, 0xde, 0xa0, 0x04, 0x23, 0x3f, 0x47,
    0x19, 0x8b, 0xc8, 0x4f, 0x0b, 0x4e, 0x6f, 0x7b, 0x37, 0xa1, 0x05, 0x8d,
    0x81, 0x66, 0x34, 0xa1, 0x6f, 0x54, 0x2d, 0x45, 0xf5, 0x90, 0xc5, 0x8c,
    0xe8, 0xd8, 0x32, 0x4c, 0x6f, 0x69, 0xa6, 0x87, 0x2e, 0x1c, 0x79, 0x07,
    0x07, 0x47, 0x9e, 0xe7, 0x3d, 0xb7, 0x7b, 0x60, 0xba, 0x77, 0x4b, 0x0b,
    0x9a, 0x71, 0xf1, 0x98, 0x2a, 0xa0, 0xaf, 0xf4, 0x89, 0x3e, 0x6f, 0xad,
    0xd1, 0x64, 0x78, 0xd2, 0xf6, 0x15, 0xa8, 0xd0, 0xe7, 0x73, 0x62, 0xed,
    0xd9, 0x7c, 0xae, 0xaf, 0x8d, 0xcd, 0x5e, 0x2d, 0xd0, 0x43, 0xd3, 0xc8,
    0x5b, 0x9a, 0xea, 0x8f, 0xfa, 0x72, 0xb5, 0xe2, 0x2d, 0xe1, 0x3b, 0xc7,
    0x18, 0x90, 0xc7, 0x4b, 0xb0, 0xd3, 0xf6, 0xba, 0xff, 0xe2, 0xa2, 0x94,
    0x42, 0x16, 0x0f, 0x61, 0x9e, 0x07, 0x32, 0x7b, 0x10, 0x11, 0x7b, 0x98,
    0xa9, 0xbb, 0xcc, 0x75, 0x07, 0xb6, 0x5c, 0x6d, 0xd0, 0x7b, 0x49, 0x6c,
    0xb8, 0xe4, 0x34, 0x00, 0xba, 0x7c, 0x3f, 0x82, 0x50, 0xc5, 0x22, 0xdb,
    0xba, 0x20, 0xfd, 0x75, 0x11, 0x33, 0x07, 0xb6, 0x36, 0xc2, 0x04, 0x15,
    0xae, 0x3b, 0xd1, 0x6c, 0x99, 0x86, 0x5b, 0x70, 0x1d, 0x7a, 0x65, 0xfc,
    0x57, 0x05, 0x9b, 0x74, 0xa7, 0xde, 0x42, 0x70, 0x2a, 0x45, 0xfa, 0x7f,
    0x5a, 0xbc, 0xa0, 0x1d, 0x29, 0x46, 0xf6, 0x2b, 0x71, 0x61, 0x81, 0xca,
    0x57, 0x71, 0xca, 0x63, 0x7e, 0x48, 0x9a, 0x3b, 0xcf, 0x4a, 0x8b, 0xfb,
    0xd2, 0x18, 0xfc, 0x06, 0x50, 0x4b, 0x01, 0x02, 0x14, 0x03, 0x14, 0x00,
    0x00, 0x00, 0x08, 0x00, 0x00, 0x00, 0x21, 0x00, 0xc7, 0x79, 0xc8, 0xea,
    0x24, 0x02, 0x00, 0x00, 0xf2, 0x04, 0x00, 0x00, 0x0e, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x80, 0x01, 0x00, 0x00,
    0x00, 0x00, 0x65, 0x73, 0x2d, 0x64, 0x65, 0x76, 0x69, 0x63, 0x65, 0x2e,
    0x6a, 0x73, 0x6f, 0x6e, 0x50, 0x4b, 0x05, 0x06, 0x00, 0x00, 0x00, 0x00,
    0x01, 0x00, 0x01, 0x00, 0x3c, 0x00, 0x00, 0x00, 0x50, 0x02, 0x00, 0x00,
    0x00, 0x00,
};

} // namespace

//==============================================================================
// The device behind the tables
//==============================================================================

namespace
{

/* Where a value that needs alignment is served. Two unions and not one:
 * an action has both of its sides live at the same time.
 *
 * What travels is the size the description gives, never sizeof: the tail a
 * compiler pads a type with is not on the wire, and writing it would go past
 * what the server set aside for the value. */
union
{
    uint16_t led_period_ms;
} IN;

union
{
    float                               temperature_c;
    float                               pressure_pa;
    float                               humidity_pct;
    uint16_t                            led_period_ms;
    uint32_t                            tc_count;
    countlog_cell_t                     elog_countlog[20];
    countlog_cell_t                     elog_errors[20];
    countlog_cell_t                     elog_warns[20];
    countlog_cell_t                     elog_events[20];
    uint32_t                            elog_errors_count;
    uint32_t                            elog_warns_count;
    elog_vd_elog_delete_countlog_resp_t elog_delete_countlog;
    elog_vd_elog_delete_errors_resp_t   elog_delete_errors;
    elog_vd_elog_delete_warns_resp_t    elog_delete_warns;
} OUT;

int xcp_temperature_c_get(const xcp_device_t* self, void* value)
{
    if (!self->impl[0])
    {
        return -DPI_ERR_NotAssigned;
    }

    int rc = ((EsVdDpi*)self->impl[0])->temperature_c_get(&OUT.temperature_c);
    if (rc == DPI_OK)
    {
        memcpy(value, &OUT.temperature_c, 4);
    }

    return rc;
}

int xcp_pressure_pa_get(const xcp_device_t* self, void* value)
{
    if (!self->impl[0])
    {
        return -DPI_ERR_NotAssigned;
    }

    int rc = ((EsVdDpi*)self->impl[0])->pressure_pa_get(&OUT.pressure_pa);
    if (rc == DPI_OK)
    {
        memcpy(value, &OUT.pressure_pa, 4);
    }

    return rc;
}

int xcp_humidity_pct_get(const xcp_device_t* self, void* value)
{
    if (!self->impl[0])
    {
        return -DPI_ERR_NotAssigned;
    }

    int rc = ((EsVdDpi*)self->impl[0])->humidity_pct_get(&OUT.humidity_pct);
    if (rc == DPI_OK)
    {
        memcpy(value, &OUT.humidity_pct, 4);
    }

    return rc;
}

int xcp_sensor_valid_get(const xcp_device_t* self, void* value)
{
    if (!self->impl[0])
    {
        return -DPI_ERR_NotAssigned;
    }

    return ((EsVdDpi*)self->impl[0])->sensor_valid_get((bool*)value);
}

int xcp_led_period_ms_get(const xcp_device_t* self, void* value)
{
    if (!self->impl[0])
    {
        return -DPI_ERR_NotAssigned;
    }

    int rc = ((EsVdDpi*)self->impl[0])->led_period_ms_get(&OUT.led_period_ms);
    if (rc == DPI_OK)
    {
        memcpy(value, &OUT.led_period_ms, 2);
    }

    return rc;
}

int xcp_led_period_ms_set(const xcp_device_t* self, const void* value)
{
    if (!self->impl[0])
    {
        return -DPI_ERR_NotAssigned;
    }

    memcpy(&IN.led_period_ms, value, 2);
    return ((EsVdDpi*)self->impl[0])->led_period_ms_set(&IN.led_period_ms);
}

int xcp_tc_count_get(const xcp_device_t* self, void* value)
{
    if (!self->impl[0])
    {
        return -DPI_ERR_NotAssigned;
    }

    int rc = ((EsVdDpi*)self->impl[0])->tc_count_get(&OUT.tc_count);
    if (rc == DPI_OK)
    {
        memcpy(value, &OUT.tc_count, 4);
    }

    return rc;
}

int xcp_elog_countlog_get(const xcp_device_t* self, void* value)
{
    if (!self->impl[1])
    {
        return -DPI_ERR_NotAssigned;
    }

    int rc = ((ElogVdDpi*)self->impl[1])->elog_countlog_get(OUT.elog_countlog);
    if (rc == DPI_OK)
    {
        memcpy(value, OUT.elog_countlog, 200);
    }

    return rc;
}

int xcp_elog_errors_get(const xcp_device_t* self, void* value)
{
    if (!self->impl[1])
    {
        return -DPI_ERR_NotAssigned;
    }

    int rc = ((ElogVdDpi*)self->impl[1])->elog_errors_get(OUT.elog_errors);
    if (rc == DPI_OK)
    {
        memcpy(value, OUT.elog_errors, 200);
    }

    return rc;
}

int xcp_elog_warns_get(const xcp_device_t* self, void* value)
{
    if (!self->impl[1])
    {
        return -DPI_ERR_NotAssigned;
    }

    int rc = ((ElogVdDpi*)self->impl[1])->elog_warns_get(OUT.elog_warns);
    if (rc == DPI_OK)
    {
        memcpy(value, OUT.elog_warns, 200);
    }

    return rc;
}

int xcp_elog_events_get(const xcp_device_t* self, void* value)
{
    if (!self->impl[1])
    {
        return -DPI_ERR_NotAssigned;
    }

    int rc = ((ElogVdDpi*)self->impl[1])->elog_events_get(OUT.elog_events);
    if (rc == DPI_OK)
    {
        memcpy(value, OUT.elog_events, 200);
    }

    return rc;
}

int xcp_elog_errors_count_get(const xcp_device_t* self, void* value)
{
    if (!self->impl[1])
    {
        return -DPI_ERR_NotAssigned;
    }

    int rc = ((ElogVdDpi*)self->impl[1])->elog_errors_count_get(&OUT.elog_errors_count);
    if (rc == DPI_OK)
    {
        memcpy(value, &OUT.elog_errors_count, 4);
    }

    return rc;
}

int xcp_elog_warns_count_get(const xcp_device_t* self, void* value)
{
    if (!self->impl[1])
    {
        return -DPI_ERR_NotAssigned;
    }

    int rc = ((ElogVdDpi*)self->impl[1])->elog_warns_count_get(&OUT.elog_warns_count);
    if (rc == DPI_OK)
    {
        memcpy(value, &OUT.elog_warns_count, 4);
    }

    return rc;
}

int xcp_elog_delete_countlog_exec(const xcp_device_t* self, const void* args, void* resp)
{
    (void)args;

    if (!self->impl[1])
    {
        return -DPI_ERR_NotAssigned;
    }

    int rc = ((ElogVdDpi*)self->impl[1])->elog_delete_countlog_exec(&OUT.elog_delete_countlog, 0);
    if (rc == DPI_OK)
    {
        memcpy(resp, &OUT.elog_delete_countlog, 4);
    }

    return rc;
}

int xcp_elog_delete_errors_exec(const xcp_device_t* self, const void* args, void* resp)
{
    (void)args;

    if (!self->impl[1])
    {
        return -DPI_ERR_NotAssigned;
    }

    int rc = ((ElogVdDpi*)self->impl[1])->elog_delete_errors_exec(&OUT.elog_delete_errors, 0);
    if (rc == DPI_OK)
    {
        memcpy(resp, &OUT.elog_delete_errors, 4);
    }

    return rc;
}

int xcp_elog_delete_warns_exec(const xcp_device_t* self, const void* args, void* resp)
{
    (void)args;

    if (!self->impl[1])
    {
        return -DPI_ERR_NotAssigned;
    }

    int rc = ((ElogVdDpi*)self->impl[1])->elog_delete_warns_exec(&OUT.elog_delete_warns, 0);
    if (rc == DPI_OK)
    {
        memcpy(resp, &OUT.elog_delete_warns, 4);
    }

    return rc;
}

int xcp_elog_set_timelog_level_exec(const xcp_device_t* self, const void* args, void* resp)
{
    (void)resp;

    if (!self->impl[1])
    {
        return -DPI_ERR_NotAssigned;
    }

    return ((ElogVdDpi*)self->impl[1])->elog_set_timelog_level_exec((const elog_vd_elog_set_timelog_level_args_t*)args, 0);
}

// name, get, set, size, attr, hash
const xcpp_item_t PARAMS[] = {
    {"temperature_c",     xcp_temperature_c_get,     nullptr,               4,   XCPP_ATTR_RO, 0xb1},
    {"pressure_pa",       xcp_pressure_pa_get,       nullptr,               4,   XCPP_ATTR_RO, 0x58},
    {"humidity_pct",      xcp_humidity_pct_get,      nullptr,               4,   XCPP_ATTR_RO, 0x0f},
    {"sensor_valid",      xcp_sensor_valid_get,      nullptr,               1,   XCPP_ATTR_RO, 0x78},
    {"led_period_ms",     xcp_led_period_ms_get,     xcp_led_period_ms_set, 2,   XCPP_ATTR_RW, 0x10},
    {"tc_count",          xcp_tc_count_get,          nullptr,               4,   XCPP_ATTR_RO, 0x03},
    {"elog_countlog",     xcp_elog_countlog_get,     nullptr,               200, XCPP_ATTR_RO, 0x3c},
    {"elog_errors",       xcp_elog_errors_get,       nullptr,               200, XCPP_ATTR_RO, 0xff},
    {"elog_warns",        xcp_elog_warns_get,        nullptr,               200, XCPP_ATTR_RO, 0xf8},
    {"elog_events",       xcp_elog_events_get,       nullptr,               200, XCPP_ATTR_RO, 0x68},
    {"elog_errors_count", xcp_elog_errors_count_get, nullptr,               4,   XCPP_ATTR_RO, 0xf0},
    {"elog_warns_count",  xcp_elog_warns_count_get,  nullptr,               4,   XCPP_ATTR_RO, 0xa8},
};

// name, exec, args size, response size, hash, reserved
const xcpa_item_t ACTIONS[] = {
    {"elog_delete_countlog",   xcp_elog_delete_countlog_exec,   0, 4, 0x6f, 0, 0, 0},
    {"elog_delete_errors",     xcp_elog_delete_errors_exec,     0, 4, 0x4b, 0, 0, 0},
    {"elog_delete_warns",      xcp_elog_delete_warns_exec,      0, 4, 0xd2, 0, 0, 0},
    {"elog_set_timelog_level", xcp_elog_set_timelog_level_exec, 1, 0, 0x5b, 0, 0, 0},
};

const xcp_api_t API = {
    sizeof(PARAMS) / sizeof(PARAMS[0]),
    sizeof(ACTIONS) / sizeof(ACTIONS[0]),
    PARAMS,
    ACTIONS,
    DESCRIPTION,
    sizeof(DESCRIPTION),
};

} // namespace

//==============================================================================
// Runtime
//==============================================================================

static_assert(2 <= XCP_DEVICE_IMPL_MAX,
    "ES-DEVICE is made of 2 implementations, more than XCP_DEVICE_IMPL_MAX allows: raise XCP_DEVICE_IMPL_MAX in the project");

xcp_device_t es_device_xcp(EsVdDpi* es_vd, ElogVdDpi* elog_vd)
{
    xcp_device_t built = {};

    built.api = &API;
    built.impl[0] = es_vd;
    built.impl[1] = elog_vd;

    return built;
}

// clang-format on
