#pragma once

class CDOTA_Modifier_Miniboss_UnyieldingShield : public CDOTA_Buff /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 damage_absorb; // offset 0x1B18, size 0x4, align 4
    float32 regen_per_second; // offset 0x1B1C, size 0x4, align 4
    float32 regen_bonus_per_interval; // offset 0x1B20, size 0x4, align 4
    int32 status_resistance; // offset 0x1B24, size 0x4, align 4
    bool smaller_shield; // offset 0x1B28, size 0x1, align 1
    char _pad_1B29[0x3]; // offset 0x1B29
    float32 m_flDamageAbsorbed; // offset 0x1B2C, size 0x4, align 4
    GameTime_t m_timeLastTick; // offset 0x1B30, size 0x4, align 255
    ParticleIndex_t nFXIndex; // offset 0x1B34, size 0x4, align 255
    int32 m_nVisualTeam; // offset 0x1B38, size 0x4, align 4
    char _pad_1B3C[0x4]; // offset 0x1B3C
};
