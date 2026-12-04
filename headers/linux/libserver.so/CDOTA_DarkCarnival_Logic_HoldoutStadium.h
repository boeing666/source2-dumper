#pragma once

class CDOTA_DarkCarnival_Logic_HoldoutStadium : public CDOTA_DarkCarnival_Logic_CombatArena /*0x0*/  // sizeof 0x9F0, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x950]; // offset 0x0
    bool m_bHoldoutStartRequested; // offset 0x950, size 0x1, align 1
    char _pad_0951[0x3]; // offset 0x951
    float32 m_flHoldoutStartTimeLeft; // offset 0x954, size 0x4, align 4
    int32 m_nPressurePlateStageObjective; // offset 0x958, size 0x4, align 4
    float32 m_flReaggroTimer; // offset 0x95C, size 0x4, align 4
    CUtlVector< FunhouseSpawnDefinition_t > m_vecHoldoutSpawnDefs; // offset 0x960, size 0x18, align 8
    char _pad_0978[0x78]; // offset 0x978
};
