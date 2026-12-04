#pragma once

struct FunhouseEncounterMap_t  // sizeof 0x18, align 0x8 (client) {MGetKV3ClassDefaults}
{
    CUtlString m_sMapPieceName; // offset 0x0, size 0x8, align 8 | MPropertyDescription
    bool m_bEnabled; // offset 0x8, size 0x1, align 1 | MPropertyDescription
    char _pad_0009[0x7]; // offset 0x9
    CUtlString m_sSpawnInfoName; // offset 0x10, size 0x8, align 8 | MPropertyDescription
};
