#pragma once

class CDOTA_DarkCarnival_Logic_HoldoutStadium : public CDOTA_DarkCarnival_Logic_CombatArena /*0x0*/  // sizeof 0x718, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x678]; // offset 0x0
    bool m_bHoldoutStartRequested; // offset 0x678, size 0x1, align 1
    char _pad_0679[0x3]; // offset 0x679
    float32 m_flHoldoutStartTimeLeft; // offset 0x67C, size 0x4, align 4
    int32 m_nPressurePlateStageObjective; // offset 0x680, size 0x4, align 4
    float32 m_flReaggroTimer; // offset 0x684, size 0x4, align 4
    CUtlVector< FunhouseSpawnDefinition_t > m_vecHoldoutSpawnDefs; // offset 0x688, size 0x18, align 8
    char _pad_06A0[0x78]; // offset 0x6A0
};
