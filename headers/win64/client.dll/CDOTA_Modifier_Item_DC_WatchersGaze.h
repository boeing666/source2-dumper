#pragma once

class CDOTA_Modifier_Item_DC_WatchersGaze : public CDOTA_Buff_Item /*0x0*/  // sizeof 0x1B50, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 bonus_damage; // offset 0x1B18, size 0x4, align 4
    int32 bonus_damage_per_kill; // offset 0x1B1C, size 0x4, align 4
    int32 bonus_damage_per_assist; // offset 0x1B20, size 0x4, align 4
    int32 max_damage; // offset 0x1B24, size 0x4, align 4
    float32 corruption_duration; // offset 0x1B28, size 0x4, align 4
    char _pad_1B2C[0x4]; // offset 0x1B2C
    CUtlVector< AttackRecord_t > m_InFlightAttackRecords; // offset 0x1B30, size 0x18, align 8
    int32 bonus_armor; // offset 0x1B48, size 0x4, align 4
    float32 bonus_regen; // offset 0x1B4C, size 0x4, align 4
};
