#pragma once

class CDOTA_Modifier_Brewmaster_DrunkenBrawler_Passive : public CDOTA_Buff /*0x0*/  // sizeof 0x1B60, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 bonus_armor; // offset 0x1B18, size 0x4, align 4
    float32 magic_resist; // offset 0x1B1C, size 0x4, align 4
    float32 dodge_chance; // offset 0x1B20, size 0x4, align 4
    float32 bonus_move_speed; // offset 0x1B24, size 0x4, align 4
    float32 crit_chance; // offset 0x1B28, size 0x4, align 4
    float32 crit_multiplier; // offset 0x1B2C, size 0x4, align 4
    float32 attack_speed; // offset 0x1B30, size 0x4, align 4
    float32 brewed_up_duration; // offset 0x1B34, size 0x4, align 4
    float32 brewed_up_duration_extend; // offset 0x1B38, size 0x4, align 4
    float32 brewed_up_bonus; // offset 0x1B3C, size 0x4, align 4
    bool m_bBrewedUp; // offset 0x1B40, size 0x1, align 1
    char _pad_1B41[0x7]; // offset 0x1B41
    CUtlVector< AttackRecord_t > m_InFlightAttackRecords; // offset 0x1B48, size 0x18, align 8
};
