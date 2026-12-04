#pragma once

struct FunhouseSpawnEnemyDefinition_t  // sizeof 0x18, align 0x8 (client) {MGetKV3ClassDefaults}
{
    CUtlString m_sEnemyName; // offset 0x0, size 0x8, align 8 | MPropertyDescription
    int32 m_nEnemiesPerGroup; // offset 0x8, size 0x4, align 4 | MPropertyDescription
    bool m_bBossUnit; // offset 0xC, size 0x1, align 1
    bool m_bSpawnWithBoxSpawnSequence; // offset 0xD, size 0x1, align 1
    bool m_bConsideredHero; // offset 0xE, size 0x1, align 1 | MPropertyDescription
    char _pad_000F[0x1]; // offset 0xF
    CUtlString m_sSpawnTargetName; // offset 0x10, size 0x8, align 8 | MPropertyDescription
};
