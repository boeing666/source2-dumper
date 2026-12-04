#pragma once

class CDOTA_Modifier_Item_DC_Enchanted_Quiver : public CDOTA_Buff_Item /*0x0*/  // sizeof 0x1B48, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 bonus_attack_range; // offset 0x1B18, size 0x4, align 4
    int32 bonus_damage; // offset 0x1B1C, size 0x4, align 4
    int32 active_bonus_attack_range; // offset 0x1B20, size 0x4, align 4
    int32 bonus_attack_damage; // offset 0x1B24, size 0x4, align 4
    int32 bonus_intellect; // offset 0x1B28, size 0x4, align 4
    char _pad_1B2C[0x4]; // offset 0x1B2C
    CUtlVector< AttackRecord_t > m_InFlightAttackRecords; // offset 0x1B30, size 0x18, align 8
};
