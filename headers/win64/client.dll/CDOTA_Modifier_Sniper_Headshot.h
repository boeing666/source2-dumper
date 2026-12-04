#pragma once

class CDOTA_Modifier_Sniper_Headshot : public CDOTA_Buff /*0x0*/  // sizeof 0x1B50, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 proc_chance; // offset 0x1B18, size 0x4, align 4
    float32 slow_duration; // offset 0x1B1C, size 0x4, align 4
    float32 knockback_distance; // offset 0x1B20, size 0x4, align 4
    int32 bonus_damage_creeps; // offset 0x1B24, size 0x4, align 4
    float32 damage; // offset 0x1B28, size 0x4, align 4
    float32 attack_effectiveness; // offset 0x1B2C, size 0x4, align 4
    AttackRecord_t m_iLastRolledRecord; // offset 0x1B30, size 0x2, align 255
    char _pad_1B32[0x6]; // offset 0x1B32
    CUtlVector< AttackRecord_t > m_vecSuccessfulRolls; // offset 0x1B38, size 0x18, align 8
};
