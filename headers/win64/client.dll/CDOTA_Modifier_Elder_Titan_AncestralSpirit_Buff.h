#pragma once

class CDOTA_Modifier_Elder_Titan_AncestralSpirit_Buff : public CDOTA_Buff /*0x0*/  // sizeof 0x1B50, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 move_pct_creeps; // offset 0x1B18, size 0x4, align 4
    float32 move_pct_heroes; // offset 0x1B1C, size 0x4, align 4
    int32 damage_creeps; // offset 0x1B20, size 0x4, align 4
    int32 damage_heroes; // offset 0x1B24, size 0x4, align 4
    float32 armor_creeps; // offset 0x1B28, size 0x4, align 4
    float32 armor_heroes; // offset 0x1B2C, size 0x4, align 4
    float32 move_pct_cap; // offset 0x1B30, size 0x4, align 4
    int32 m_nCreepsHit; // offset 0x1B34, size 0x4, align 4
    int32 m_nHeroesHit; // offset 0x1B38, size 0x4, align 4
    float32 m_fSpeedPercentage; // offset 0x1B3C, size 0x4, align 4
    int32 m_nDamage; // offset 0x1B40, size 0x4, align 4
    int32 m_nArmor; // offset 0x1B44, size 0x4, align 4
    bool m_bSpellImmunity; // offset 0x1B48, size 0x1, align 1
    char _pad_1B49[0x7]; // offset 0x1B49
};
