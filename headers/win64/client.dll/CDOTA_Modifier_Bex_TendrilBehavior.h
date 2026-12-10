#pragma once

class CDOTA_Modifier_Bex_TendrilBehavior : public CDOTA_Buff /*0x0*/  // sizeof 0x1B30, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 tentacle_health; // offset 0x1B18, size 0x4, align 4
    float32 tentacle_armor; // offset 0x1B1C, size 0x4, align 4
    float32 madness_on_hit; // offset 0x1B20, size 0x4, align 4
    float32 slow_duration; // offset 0x1B24, size 0x4, align 4
    ParticleIndex_t m_nFXIndex; // offset 0x1B28, size 0x4, align 255
    char _pad_1B2C[0x4]; // offset 0x1B2C
};
