#pragma once

class CDOTA_Modifier_Item_DarkCarnival_Relic_WildRaptors_SummonRaptor : public CDOTA_Buff /*0x0*/  // sizeof 0x1B50, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    CHandle< C_BaseEntity > m_hOwner; // offset 0x1B18, size 0x4, align 4
    CHandle< C_BaseEntity > m_hDiveTarget; // offset 0x1B1C, size 0x4, align 4
    float32 m_flDiveDamage; // offset 0x1B20, size 0x4, align 4
    float32 attack_radius; // offset 0x1B24, size 0x4, align 4
    GameTime_t m_flLastAttack; // offset 0x1B28, size 0x4, align 255
    float32 roaming_seconds_per_rotation; // offset 0x1B2C, size 0x4, align 4
    float32 roaming_radius; // offset 0x1B30, size 0x4, align 4
    float32 attack_interval; // offset 0x1B34, size 0x4, align 4
    float32 min_move_speed; // offset 0x1B38, size 0x4, align 4
    float32 max_move_speed; // offset 0x1B3C, size 0x4, align 4
    int32 m_iPreviousHawkCount; // offset 0x1B40, size 0x4, align 4
    float32 m_flRotation; // offset 0x1B44, size 0x4, align 4
    bool m_bCanAttack; // offset 0x1B48, size 0x1, align 1
    char _pad_1B49[0x7]; // offset 0x1B49
};
