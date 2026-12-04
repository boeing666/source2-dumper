#pragma once

struct DarkCarnivalOptionalObjective_t  // sizeof 0x10, align 0x8 (client) {MGetKV3ClassDefaults}
{
    CUtlString m_sName; // offset 0x0, size 0x8, align 8 | MPropertyDescription
    bool m_bAllowLinearMaps; // offset 0x8, size 0x1, align 1 | MPropertyDescription
    char _pad_0009[0x7]; // offset 0x9
};
