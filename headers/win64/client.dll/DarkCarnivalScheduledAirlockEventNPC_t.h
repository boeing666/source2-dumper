#pragma once

struct DarkCarnivalScheduledAirlockEventNPC_t  // sizeof 0x58, align 0x8 (client) {MGetKV3ClassDefaults}
{
    CUtlString m_sEventNPCName; // offset 0x0, size 0x8, align 8
    float32 m_flSpawnChance; // offset 0x8, size 0x4, align 4 | MPropertyDescription
    char _pad_000C[0x4]; // offset 0xC
    CUtlVector< int32 > m_vecRounds; // offset 0x10, size 0x18, align 8 | MPropertyDescription
    CUtlString m_sReturnVisitRequiredItem; // offset 0x28, size 0x8, align 8 | MPropertyDescription
    bool m_bReturnVisit; // offset 0x30, size 0x1, align 1 | MPropertyDescription
    char _pad_0031[0x3]; // offset 0x31
    int32 m_nReturnVisitRoundDelay; // offset 0x34, size 0x4, align 4 | MPropertyDescription
    CUtlVector< int32 > m_vecSecondReturnVisitRounds; // offset 0x38, size 0x18, align 8 | MPropertyDescription
    int32 m_nMinAscensionLevel; // offset 0x50, size 0x4, align 4 | MPropertyDescription
    bool m_bRequiresHiddenRound; // offset 0x54, size 0x1, align 1 | MPropertyDescription
    char _pad_0055[0x3]; // offset 0x55
};
