#pragma once

class CDOTA_Modifier_Hoodwink_Camouflage : public CDOTA_Buff /*0x0*/  // sizeof 0x1B28, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 fade_time; // offset 0x1B18, size 0x4, align 4
    GameTime_t m_flFadeTime; // offset 0x1B1C, size 0x4, align 255
    bool m_bInvisLastThink; // offset 0x1B20, size 0x1, align 1
    char _pad_1B21[0x7]; // offset 0x1B21
};
