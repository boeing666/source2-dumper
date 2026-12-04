#pragma once

class CDOTA_Modifier_Item_Tenderizer : public CDOTA_Buff_Item /*0x0*/  // sizeof 0x1B58, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 bonus_strength; // offset 0x1B18, size 0x4, align 4
    int32 bonus_agility; // offset 0x1B1C, size 0x4, align 4
    int32 bash_chance_melee; // offset 0x1B20, size 0x4, align 4
    int32 bash_chance_ranged; // offset 0x1B24, size 0x4, align 4
    float32 bash_duration; // offset 0x1B28, size 0x4, align 4
    float32 bash_cooldown; // offset 0x1B2C, size 0x4, align 4
    int32 bonus_chance_damage; // offset 0x1B30, size 0x4, align 4
    int32 bonus_damage; // offset 0x1B34, size 0x4, align 4
    int32 weaken_per_hit; // offset 0x1B38, size 0x4, align 4
    float32 weaken_duration; // offset 0x1B3C, size 0x4, align 4
    CUtlVector< AttackRecord_t > m_InFlightAttackRecords; // offset 0x1B40, size 0x18, align 8
};
