#pragma once

class CDOTA_Modifier_DarkCarnival_Primal_Beast_Trample : public CDOTA_Buff /*0x0*/  // sizeof 0x1B50, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 m_flCircleDirection; // offset 0x1B18, size 0x4, align 4
    VectorWS m_vLastMoveGoal; // offset 0x1B1C, size 0xC, align 4
    bool m_bHasMoveGoal; // offset 0x1B28, size 0x1, align 1
    char _pad_1B29[0x3]; // offset 0x1B29
    int32 effect_radius; // offset 0x1B2C, size 0x4, align 4
    VectorWS vLastPos; // offset 0x1B30, size 0xC, align 4
    float32 flCurrentDistance; // offset 0x1B3C, size 0x4, align 4
    int32 step_distance; // offset 0x1B40, size 0x4, align 4
    int32 bonus_magic_resistance; // offset 0x1B44, size 0x4, align 4
    bool m_bIsUnslowable; // offset 0x1B48, size 0x1, align 1
    char _pad_1B49[0x3]; // offset 0x1B49
    CHandle< CBaseEntity > m_hTargetHero; // offset 0x1B4C, size 0x4, align 4
};
