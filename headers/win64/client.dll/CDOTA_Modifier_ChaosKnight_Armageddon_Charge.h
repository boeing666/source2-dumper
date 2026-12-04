#pragma once

class CDOTA_Modifier_ChaosKnight_Armageddon_Charge : public CDOTA_Buff /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 charge_speed; // offset 0x1B18, size 0x4, align 4
    float32 turn_rate; // offset 0x1B1C, size 0x4, align 4
    float32 hit_radius; // offset 0x1B20, size 0x4, align 4
    int32 attack_while_charging; // offset 0x1B24, size 0x4, align 4
    float32 jump_distance; // offset 0x1B28, size 0x4, align 4
    float32 jump_height; // offset 0x1B2C, size 0x4, align 4
    float32 run_animation_rate; // offset 0x1B30, size 0x4, align 4
    float32 m_flFacingTarget; // offset 0x1B34, size 0x4, align 4
    bool m_bSupercededByLeap; // offset 0x1B38, size 0x1, align 1
    bool m_bSwappedStopAbility; // offset 0x1B39, size 0x1, align 1
    char _pad_1B3A[0x6]; // offset 0x1B3A
};
