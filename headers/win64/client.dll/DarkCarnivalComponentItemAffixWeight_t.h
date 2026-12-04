#pragma once

struct DarkCarnivalComponentItemAffixWeight_t  // sizeof 0x10, align 0x8 (client) {MGetKV3ClassDefaults}
{
    CUtlString m_sAffixName; // offset 0x0, size 0x8, align 8
    float32 m_flWeight; // offset 0x8, size 0x4, align 4
    bool m_bRequiresActiveItem; // offset 0xC, size 0x1, align 1 | MPropertyDescription
    char _pad_000D[0x3]; // offset 0xD
};
