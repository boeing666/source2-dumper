#pragma once

class CDOTA_Modifier_DarkCarnival_Elite_Burning : public CDOTA_Buff /*0x0*/  // sizeof 0x1B78, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 movement_speed; // offset 0x1B18, size 0x4, align 4
    float32 radius; // offset 0x1B1C, size 0x4, align 4
    float32 tree_radius; // offset 0x1B20, size 0x4, align 4
    float32 pool_duration; // offset 0x1B24, size 0x4, align 4
    float32 damage_pct_per_second; // offset 0x1B28, size 0x4, align 4
    float32 damage_per_level_per_second; // offset 0x1B2C, size 0x4, align 4
    float32 tick_interval; // offset 0x1B30, size 0x4, align 4
    float32 burn_linger_duration; // offset 0x1B34, size 0x4, align 4
    float32 burn_movement_speed; // offset 0x1B38, size 0x4, align 4
    float32 aura_radius; // offset 0x1B3C, size 0x4, align 4
    float32 aura_damage_per_second; // offset 0x1B40, size 0x4, align 4
    float32 aura_tick_interval; // offset 0x1B44, size 0x4, align 4
    bool m_bEmitting; // offset 0x1B48, size 0x1, align 1
    char _pad_1B49[0x3]; // offset 0x1B49
    ParticleIndex_t m_nFXIndex; // offset 0x1B4C, size 0x4, align 255
    ParticleIndex_t m_nEmberFXIndex; // offset 0x1B50, size 0x4, align 255
    VectorWS m_vLastTrailLoc; // offset 0x1B54, size 0xC, align 4
    char _pad_1B60[0x18]; // offset 0x1B60
};
