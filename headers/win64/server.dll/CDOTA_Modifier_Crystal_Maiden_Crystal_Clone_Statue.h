#pragma once

class CDOTA_Modifier_Crystal_Maiden_Crystal_Clone_Statue : public CDOTA_Buff /*0x0*/  // sizeof 0x1B30, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 frostbite_radius; // offset 0x1B18, size 0x4, align 4
    float32 anim_delay; // offset 0x1B1C, size 0x4, align 4
    bool m_bActivated; // offset 0x1B20, size 0x1, align 1
    char _pad_1B21[0x3]; // offset 0x1B21
    int32 clone_health; // offset 0x1B24, size 0x4, align 4
    float32 m_flDamageTaken; // offset 0x1B28, size 0x4, align 4
    char _pad_1B2C[0x4]; // offset 0x1B2C
};
