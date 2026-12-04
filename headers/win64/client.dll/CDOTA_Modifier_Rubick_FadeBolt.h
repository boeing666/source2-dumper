#pragma once

class CDOTA_Modifier_Rubick_FadeBolt : public CDOTA_Buff /*0x0*/  // sizeof 0x1B60, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 radius; // offset 0x1B18, size 0x4, align 4
    int32 damage; // offset 0x1B1C, size 0x4, align 4
    int32 jump_damage_reduction_pct; // offset 0x1B20, size 0x4, align 4
    int32 attack_damage_reduction; // offset 0x1B24, size 0x4, align 4
    int32 attack_damage_reduction_creep_reduction_pct; // offset 0x1B28, size 0x4, align 4
    int32 steals_damage; // offset 0x1B2C, size 0x4, align 4
    float32 jump_delay; // offset 0x1B30, size 0x4, align 4
    int32 m_iCurJumpCount; // offset 0x1B34, size 0x4, align 4
    VectorWS m_vCurTargetLoc; // offset 0x1B38, size 0xC, align 4
    char _pad_1B44[0x4]; // offset 0x1B44
    CUtlVector< CHandle< C_BaseEntity > > m_hHitEntities; // offset 0x1B48, size 0x18, align 8
};
