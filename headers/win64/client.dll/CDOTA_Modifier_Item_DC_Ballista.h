#pragma once

class CDOTA_Modifier_Item_DC_Ballista : public CDOTA_Buff_Item /*0x0*/  // sizeof 0x1B70, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 bonus_attack_damage; // offset 0x1B18, size 0x4, align 4
    int32 bonus_agility; // offset 0x1B1C, size 0x4, align 4
    int32 bonus_strength; // offset 0x1B20, size 0x4, align 4
    int32 bonus_intellect; // offset 0x1B24, size 0x4, align 4
    int32 attack_range_bonus; // offset 0x1B28, size 0x4, align 4
    int32 active_bonus_attack_range; // offset 0x1B2C, size 0x4, align 4
    int32 certain_strike_damage; // offset 0x1B30, size 0x4, align 4
    float32 knockback_distance; // offset 0x1B34, size 0x4, align 4
    float32 knockback_duration; // offset 0x1B38, size 0x4, align 4
    char _pad_1B3C[0x4]; // offset 0x1B3C
    CUtlVector< AttackRecord_t > m_InFlightAttackRecords; // offset 0x1B40, size 0x18, align 8
    CUtlVector< AttackRecord_t > m_EmpoweredAttackRecords; // offset 0x1B58, size 0x18, align 8
};
