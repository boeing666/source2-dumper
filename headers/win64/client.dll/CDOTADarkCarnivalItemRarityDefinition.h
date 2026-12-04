#pragma once

class CDOTADarkCarnivalItemRarityDefinition  // sizeof 0x28, align 0x8 (client) {MGetKV3ClassDefaults MVDataRoot}
{
public:
    DarkCarnivalItemRarityID_t m_unItemRarityID; // offset 0x0, size 0x4, align 255 | MVDataUniqueMonotonicInt MPropertyAttributeEditor
    char _pad_0004[0xC]; // offset 0x4
    CUtlString m_sLocName; // offset 0x10, size 0x8, align 8
    float32 m_flDefaultItemRollWeight; // offset 0x18, size 0x4, align 4
    int32 m_nMinAffixLevel; // offset 0x1C, size 0x4, align 4
    int32 m_nMaxAffixLevel; // offset 0x20, size 0x4, align 4
    char _pad_0024[0x4]; // offset 0x24
};
