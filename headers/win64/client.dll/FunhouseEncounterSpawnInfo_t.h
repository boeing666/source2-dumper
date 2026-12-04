#pragma once

struct FunhouseEncounterSpawnInfo_t  // sizeof 0x60, align 0x8 (client) {MGetKV3ClassDefaults}
{
    FunhouseSpawnDefinition_t m_InitialSpawnDef; // offset 0x0, size 0x20, align 8
    CUtlVector< FunhouseSpawnDefinition_t* > m_vecSpawnDefs; // offset 0x20, size 0x18, align 8
    FunhouseSpawnDefinition_t m_AirlockFloodSpawnDef; // offset 0x38, size 0x20, align 8
    int32 m_nRoshanBonusMoveSpeed; // offset 0x58, size 0x4, align 4 | MPropertyDescription
    int32 m_nBossCount; // offset 0x5C, size 0x4, align 4 | MPropertyDescription
};
