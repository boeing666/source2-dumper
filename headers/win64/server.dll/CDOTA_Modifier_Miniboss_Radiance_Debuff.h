#pragma once

class CDOTA_Modifier_Miniboss_Radiance_Debuff : public CDOTA_Buff /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B2C]; // offset 0x0
    int32 aura_damage; // offset 0x1B2C, size 0x4, align 4
    int32 aura_damage_per_upgrade; // offset 0x1B30, size 0x4, align 4
    float32 aura_interval; // offset 0x1B34, size 0x4, align 4
    float32 aura_radius; // offset 0x1B38, size 0x4, align 4
    char _pad_1B3C[0x4]; // offset 0x1B3C
};
