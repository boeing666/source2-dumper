#pragma once

class CDOTA_Modifier_DarkCarnival_Elite_Flicker : public CDOTA_Buff /*0x0*/  // sizeof 0x1B30, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 cooldown; // offset 0x1B18, size 0x4, align 4
    float32 trigger_range; // offset 0x1B1C, size 0x4, align 4
    float32 blink_range; // offset 0x1B20, size 0x4, align 4
    float32 think_interval; // offset 0x1B24, size 0x4, align 4
    GameTime_t m_flNextBlinkTime; // offset 0x1B28, size 0x4, align 255
    char _pad_1B2C[0x4]; // offset 0x1B2C
};
