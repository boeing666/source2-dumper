#pragma once

struct FunhouseBreakableDrop_t  // sizeof 0x10, align 0x8 (client) {MGetKV3ClassDefaults}
{
    CUtlString m_sItemName; // offset 0x0, size 0x8, align 8 | MPropertyDescription
    int32 m_nWeight; // offset 0x8, size 0x4, align 4 | MPropertyDescription
    int32 m_nDropParam; // offset 0xC, size 0x4, align 4 | MPropertyDescription
};
