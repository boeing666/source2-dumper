#pragma once

struct FunhouseSpawnDefinition_t  // sizeof 0x20, align 0x8 (client) {MGetKV3ClassDefaults}
{
    int32 m_nSpawnTime; // offset 0x0, size 0x4, align 4
    char _pad_0004[0x4]; // offset 0x4
    CUtlVector< FunhouseSpawnEnemyGroup_t > m_vecEnemyGroups; // offset 0x8, size 0x18, align 8
};
