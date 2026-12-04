#pragma once

class CDOTA_Modifier_Enchantress_Little_Friends : public CDOTA_Buff /*0x0*/  // sizeof 0x1B30, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    CHandle< C_BaseEntity > m_hZombieTarget; // offset 0x1B18, size 0x4, align 4
    CHandle< C_BaseEntity > m_hDesiredTarget; // offset 0x1B1C, size 0x4, align 4
    bool m_bGainedRabble; // offset 0x1B20, size 0x1, align 1
    char _pad_1B21[0x3]; // offset 0x1B21
    int32 damage_reduction; // offset 0x1B24, size 0x4, align 4
    int32 bonus_attack_speed; // offset 0x1B28, size 0x4, align 4
    int32 bonus_move_speed; // offset 0x1B2C, size 0x4, align 4
};
