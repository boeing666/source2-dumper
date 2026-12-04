#pragma once

class CDOTA_Modifier_Puck_DreamCoil_Thinker : public CDOTA_Buff /*0x0*/  // sizeof 0x1B68, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    CUtlVector< CHandle< C_BaseEntity > > m_hLinkedEntities; // offset 0x1B18, size 0x18, align 8
    float32 coil_radius; // offset 0x1B30, size 0x4, align 4
    float32 coil_break_radius; // offset 0x1B34, size 0x4, align 4
    float32 coil_initial_damage; // offset 0x1B38, size 0x4, align 4
    float32 coil_stun_duration; // offset 0x1B3C, size 0x4, align 4
    float32 coil_duration; // offset 0x1B40, size 0x4, align 4
    float32 coil_break_damage; // offset 0x1B44, size 0x4, align 4
    bool pierces_debuff_immunity; // offset 0x1B48, size 0x1, align 1
    char _pad_1B49[0x7]; // offset 0x1B49
    CUtlVector< ParticleIndex_t > m_FXIndex; // offset 0x1B50, size 0x18, align 8
};
