#pragma once

struct DarkCarnivalAchievementRequirement_t  // sizeof 0x98, align 0x8 (client) {MGetKV3ClassDefaults}
{
    EDarkCarnivalAchievementRequirementType m_eType; // offset 0x0, size 0x4, align 4
    EDarkCarnivalPlayerStat m_eStat; // offset 0x4, size 0x4, align 4
    CUtlString m_sEventAction; // offset 0x8, size 0x8, align 8
    CUtlString m_sEventActionPrefix; // offset 0x10, size 0x8, align 8
    EDarkCarnivalAchievementCondition m_eCondition; // offset 0x18, size 0x4, align 4
    int32 m_nMinAscension; // offset 0x1C, size 0x4, align 4
    int32 m_nMinStars; // offset 0x20, size 0x4, align 4
    int32 m_nMinAbilityLevel; // offset 0x24, size 0x4, align 4
    int32 m_nTarget; // offset 0x28, size 0x4, align 4
    bool m_bRequireWholeCollection; // offset 0x2C, size 0x1, align 1
    char _pad_002D[0x3]; // offset 0x2D
    CUtlVector< CUtlString > m_vecItemNames; // offset 0x30, size 0x18, align 8
    char _pad_0048[0x50]; // offset 0x48
};
