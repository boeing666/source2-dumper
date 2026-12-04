#pragma once

struct DarkCarnivalOptionalObjectiveVIP_t  // sizeof 0x100, align 0x8 (client) {MGetKV3ClassDefaults}
{
    CUtlString m_sName; // offset 0x0, size 0x8, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeCModel > > m_ModelName; // offset 0x8, size 0xE0, align 8 | MPropertyDescription
    CUtlString m_sMaterialGroup; // offset 0xE8, size 0x8, align 8 | MPropertyDescription
    bool m_bCanRepeat; // offset 0xF0, size 0x1, align 1 | MPropertyDescription
    char _pad_00F1[0x7]; // offset 0xF1
    CUtlString m_sRewardEventNPC; // offset 0xF8, size 0x8, align 8 | MPropertyDescription
};
