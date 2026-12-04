#pragma once

struct DarkCarnivalScheduledAirlockEventNPCGroup_t  // sizeof 0x20, align 0x8 (client) {MGetKV3ClassDefaults}
{
    CUtlVector< CUtlString > m_vecEventNPCNames; // offset 0x0, size 0x18, align 8 | MPropertyDescription
    int32 m_nSpawnCount; // offset 0x18, size 0x4, align 4 | MPropertyDescription
    char _pad_001C[0x4]; // offset 0x1C
};
