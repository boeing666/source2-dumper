#pragma once

class CDOTA_Modifier_DarkCarnival_Primal_Beast_Trample : public CDOTA_Buff /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 effect_radius; // offset 0x1B18, size 0x4, align 4
    VectorWS vLastPos; // offset 0x1B1C, size 0xC, align 4
    float32 flCurrentDistance; // offset 0x1B28, size 0x4, align 4
    int32 step_distance; // offset 0x1B2C, size 0x4, align 4
    int32 bonus_magic_resistance; // offset 0x1B30, size 0x4, align 4
    bool m_bIsUnslowable; // offset 0x1B34, size 0x1, align 1
    char _pad_1B35[0x3]; // offset 0x1B35
    CHandle< C_BaseEntity > m_hTargetHero; // offset 0x1B38, size 0x4, align 4
    char _pad_1B3C[0x4]; // offset 0x1B3C
};
