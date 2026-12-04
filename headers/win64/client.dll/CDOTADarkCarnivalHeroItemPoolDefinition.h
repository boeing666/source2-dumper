#pragma once

class CDOTADarkCarnivalHeroItemPoolDefinition  // sizeof 0x78, align 0x8 (client) {MGetKV3ClassDefaults MVDataRoot}
{
public:
    char _pad_0000[0x8]; // offset 0x0
    CUtlString m_sHeroName; // offset 0x8, size 0x8, align 8 | MPropertyDescription MPropertyLeafChoiceProviderFn
    DarkCarnivalItemPool_t m_Items; // offset 0x10, size 0x18, align 8 | MPropertyDescription
    DarkCarnivalItemPool_t m_Antiques; // offset 0x28, size 0x18, align 8 | MPropertyDescription
    DarkCarnivalItemPool_t m_Souvenirs; // offset 0x40, size 0x18, align 8 | MPropertyDescription
    DarkCarnivalItemPool_t m_FlexSouvenirPool; // offset 0x58, size 0x18, align 8 | MPropertyDescription
    char _pad_0070[0x8]; // offset 0x70
};
