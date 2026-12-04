#pragma once

class CDOTALabyrinthBlessingsMap  // sizeof 0x1F0, align 0x8 (client) {MGetKV3ClassDefaults MVDataRoot MVDataSingleton MVDataPreviewWidget MCustomFGDMetadata}
{
public:
    char _pad_0000[0x8]; // offset 0x0
    CUtlString m_strBlessingEventAction; // offset 0x8, size 0x8, align 8
    char _pad_0010[0x8]; // offset 0x10
    CUtlString m_strCurrencyGrantEventAction; // offset 0x18, size 0x8, align 8 | MPropertyDescription
    char _pad_0020[0x8]; // offset 0x20
    CUtlString m_strCurrencySpendEventAction; // offset 0x28, size 0x8, align 8 | MPropertyDescription
    char _pad_0030[0x8]; // offset 0x30
    CUtlString m_strBlessingLevelEventAction; // offset 0x38, size 0x8, align 8 | MPropertyDescription
    char _pad_0040[0x8]; // offset 0x40
    int32 m_nBlessingLevelBaseCost; // offset 0x48, size 0x4, align 4 | MPropertyDescription
    int32 m_nBlessingLevelCostPerLevel; // offset 0x4C, size 0x4, align 4 | MPropertyDescription
    CUtlVector< BlessingHeroUnlock_t > m_vecHeroUnlocks; // offset 0x50, size 0x18, align 8 | MPropertyDescription
    int32 m_nPartyBonusPctPerMember; // offset 0x68, size 0x4, align 4 | MPropertyDescription
    BlessingTypeID_t m_nNextBlessingTypeID; // offset 0x6C, size 0x4, align 255 | MPropertyAttributeEditor
    BlessingID_t m_nNextBlessingID; // offset 0x70, size 0x4, align 255 | MPropertyAttributeEditor
    char _pad_0074[0x4]; // offset 0x74
    CUtlString m_UnlockHeroBlessingType; // offset 0x78, size 0x8, align 8 | MPropertyAttributeEditor
    char _pad_0080[0x8]; // offset 0x80
    CUtlVector< CUtlString > m_vecHeroNames; // offset 0x88, size 0x18, align 8
    char _pad_00A0[0x18]; // offset 0xA0
    int32 m_nNumStartingHeroesUnlocked; // offset 0xB8, size 0x4, align 4
    char _pad_00BC[0x4]; // offset 0xBC
    CUtlString m_UnlockLegacyHeroBlessingType; // offset 0xC0, size 0x8, align 8 | MPropertyAttributeEditor
    char _pad_00C8[0x8]; // offset 0xC8
    CUtlVector< CUtlString > m_vecLegacyHeroNames; // offset 0xD0, size 0x18, align 8
    char _pad_00E8[0x18]; // offset 0xE8
    int32 m_nNumStartingLegacyHeroesUnlocked; // offset 0x100, size 0x4, align 4
    char _pad_0104[0x4]; // offset 0x104
    CUtlDict< BlessingType_t > m_mapBlessingTypes; // offset 0x108, size 0x28, align 8 | MVDataPromoteField
    char _pad_0130[0x40]; // offset 0x130
    CUtlDict< Blessing_t > m_mapBlessings; // offset 0x170, size 0x28, align 8 | MVDataPromoteField
    char _pad_0198[0x28]; // offset 0x198
    CUtlVector< BlessingPath_t > m_vecPaths; // offset 0x1C0, size 0x18, align 8 | MVDataPromoteField
    char _pad_01D8[0x18]; // offset 0x1D8
};
