#pragma once

class CDOTA_Modifier_Sniper_Headshot_DC : public CDOTA_Buff /*0x0*/  // sizeof 0x1B30, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 proc_chance; // offset 0x1B18, size 0x4, align 4
    float32 slow_duration; // offset 0x1B1C, size 0x4, align 4
    float32 knockback_distance; // offset 0x1B20, size 0x4, align 4
    float32 damage; // offset 0x1B24, size 0x4, align 4
    float32 attack_effectiveness; // offset 0x1B28, size 0x4, align 4
    AttackRecord_t m_iLastRolledRecord; // offset 0x1B2C, size 0x2, align 255
    bool m_bLastRollSuccess; // offset 0x1B2E, size 0x1, align 1
    char _pad_1B2F[0x1]; // offset 0x1B2F
};
