#pragma once

class CDOTA_Modifier_DarkCarnival_Relic_OyoMaltDraught : public CDOTA_Buff_Souvenir /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B1C]; // offset 0x0
    int32 health_threshold; // offset 0x1B1C, size 0x4, align 4
    float32 status_resist; // offset 0x1B20, size 0x4, align 4
    int32 min_speed; // offset 0x1B24, size 0x4, align 4
    int32 max_speed; // offset 0x1B28, size 0x4, align 4
    float32 max_hp_regen; // offset 0x1B2C, size 0x4, align 4
    float32 speed_toggle_time; // offset 0x1B30, size 0x4, align 4
    bool m_bMinimumSpeed; // offset 0x1B34, size 0x1, align 1
    char _pad_1B35[0x3]; // offset 0x1B35
    ParticleIndex_t m_nFXIndex; // offset 0x1B38, size 0x4, align 255
    char _pad_1B3C[0x4]; // offset 0x1B3C
};
