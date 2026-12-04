#pragma once

struct FunhouseSpawnEnemyGroup_t  // sizeof 0x28, align 0x8 (client) {MGetKV3ClassDefaults}
{
    int32 m_nGroupsToSpawn; // offset 0x0, size 0x4, align 4
    char _pad_0004[0x4]; // offset 0x4
    CUtlVector< FunhouseSpawnEnemyDefinition_t > m_vecEnemiesInGroup; // offset 0x8, size 0x18, align 8
    EFunhouseSpawnBehavior m_eSpawnBehavior; // offset 0x20, size 0x4, align 4
    char _pad_0024[0x4]; // offset 0x24
};
