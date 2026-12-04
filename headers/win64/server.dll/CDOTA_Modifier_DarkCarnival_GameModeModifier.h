#pragma once

class CDOTA_Modifier_DarkCarnival_GameModeModifier : public CDOTA_Buff /*0x0*/  // sizeof 0x1B88, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    DarkCarnivalGameModeModifierID_t m_unModifierID; // offset 0x1B18, size 0x4, align 255
    float32 m_flValueScale; // offset 0x1B1C, size 0x4, align 4
    int32 m_nAffixLevel; // offset 0x1B20, size 0x4, align 4
    EDarkCarnivalGameModeModifierType m_eModifierType; // offset 0x1B24, size 0x4, align 4
    bool m_bInitialized; // offset 0x1B28, size 0x1, align 1
    bool m_bHidden; // offset 0x1B29, size 0x1, align 1
    char _pad_1B2A[0x6]; // offset 0x1B2A
    CUtlOrderedMap< modifierfunction, float32 > m_mapFunctionValues; // offset 0x1B30, size 0x28, align 8
    float32 m_flMeleeAttackRangeScale; // offset 0x1B58, size 0x4, align 4
    float32 m_flHealthPerLevel; // offset 0x1B5C, size 0x4, align 4
    float32 m_flManaPerLevel; // offset 0x1B60, size 0x4, align 4
    float32 m_flPrimaryStat; // offset 0x1B64, size 0x4, align 4
    float32 m_flAllStats; // offset 0x1B68, size 0x4, align 4
    float32 m_flPrimaryStatPerLevel; // offset 0x1B6C, size 0x4, align 4
    float32 m_flAllStatsPerLevel; // offset 0x1B70, size 0x4, align 4
    float32 m_flBonusAllStats; // offset 0x1B74, size 0x4, align 4
    uint64 m_nModifierStatesEnabled; // offset 0x1B78, size 0x8, align 8
    uint64 m_nModifierStatesDisabled; // offset 0x1B80, size 0x8, align 8
};
