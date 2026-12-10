#pragma once

class CDOTA_Modifier_SlimeLauncher_AreaIgniteThinker : public CDOTA_Buff /*0x0*/  // sizeof 0x1B38, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 radius; // offset 0x1B18, size 0x4, align 4
    float32 area_duration; // offset 0x1B1C, size 0x4, align 4
    float32 area_tick_interval; // offset 0x1B20, size 0x4, align 4
    float32 linger_duration; // offset 0x1B24, size 0x4, align 4
    bool m_bImpacted; // offset 0x1B28, size 0x1, align 1
    char _pad_1B29[0x3]; // offset 0x1B29
    ParticleIndex_t m_nMarkerFXIndex; // offset 0x1B2C, size 0x4, align 255
    ParticleIndex_t m_nLaunchFXIndex; // offset 0x1B30, size 0x4, align 255
    char _pad_1B34[0x4]; // offset 0x1B34
};
