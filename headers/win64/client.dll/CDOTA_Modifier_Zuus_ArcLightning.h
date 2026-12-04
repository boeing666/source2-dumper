#pragma once

class CDOTA_Modifier_Zuus_ArcLightning : public CDOTA_Buff /*0x0*/  // sizeof 0x1B58, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 radius; // offset 0x1B18, size 0x4, align 4
    int32 jump_count; // offset 0x1B1C, size 0x4, align 4
    int32 arc_damage; // offset 0x1B20, size 0x4, align 4
    float32 jump_delay; // offset 0x1B24, size 0x4, align 4
    int32 total_damage_pct; // offset 0x1B28, size 0x4, align 4
    int32 m_iCurJumpCount; // offset 0x1B2C, size 0x4, align 4
    bool trigger_spell_absorb; // offset 0x1B30, size 0x1, align 1
    bool has_unlimited_jumps; // offset 0x1B31, size 0x1, align 1
    char _pad_1B32[0x2]; // offset 0x1B32
    VectorWS m_vCurTargetLoc; // offset 0x1B34, size 0xC, align 4
    CUtlVector< CHandle< C_BaseEntity > > m_hHitEntities; // offset 0x1B40, size 0x18, align 8
};
