#pragma once

struct CitadelAbilityProperty_t  // sizeof 0x100, align 0x8 (client) {MGetKV3ClassDefaults}
{
    char _pad_0000[0x10]; // offset 0x0
    CUtlString m_strValue; // offset 0x10, size 0x8, align 8 | MPropertyFlattenIntoParentRow MPropertyFlattenStretchFactor MPropertyFlattenIncludeLabel
    CUtlString m_strStreetBrawlValue; // offset 0x18, size 0x8, align 8 | MPropertyFlattenIntoParentRow MPropertyFlattenStretchFactor MPropertyFlattenIncludeLabel MPropertyFriendlyName
    char _pad_0020[0x8]; // offset 0x20
    CEmbeddedSubclass< CScaleFunctionBase > m_subclassScaleFunction; // offset 0x28, size 0x10, align 8
    CEmbeddedSubclass< CScaleFunctionBase > m_subclassScaleFunctionStreetBrawl; // offset 0x38, size 0x10, align 8
    char _pad_0048[0x12]; // offset 0x48
    EModifierValue m_eProvidedPropertyType; // offset 0x5A, size 0x2, align 2 | MPropertyDescription
    PropertyValueApplyFilter_t m_eApplyFilter; // offset 0x5C, size 0x4, align 4 | MPropertyDescription
    CUtlString m_strDisableValue; // offset 0x60, size 0x8, align 8 | MPropertyDescription
    bool m_bDamageAffectedByEffectiveness; // offset 0x68, size 0x1, align 1 | MPropertyDescription
    char _pad_0069[0x1]; // offset 0x69
    AbilityUpgradeBits_t m_nRequiredUpgradeBits; // offset 0x6A, size 0x2, align 2 | MPropertyDescription
    EStatsType m_eDisplayType; // offset 0x6C, size 0x4, align 4 | MPropertyStartGroup MPropertyDescription
    int32 m_nMaxDecimalsDisplayed; // offset 0x70, size 0x4, align 4 | MPropertyDescription
    int32 m_nMaxScaleDecimalsDisplayed; // offset 0x74, size 0x4, align 4 | MPropertyDescription
    ModifierValueDisplayUnits_t m_eDisplayUnits; // offset 0x78, size 0x4, align 4
    bool m_bIsHidden; // offset 0x7C, size 0x1, align 1 | MPropertyDescription
    bool m_bIsNegativeAttribute; // offset 0x7D, size 0x1, align 1 | MPropertyDescription
    bool m_bIsDetailedOnly; // offset 0x7E, size 0x1, align 1 | MPropertyDescription
    char _pad_007F[0x1]; // offset 0x7F
    CUtlString m_strCSSClass; // offset 0x80, size 0x8, align 8 | MPropertyFriendlyName MPropertyLeafSuggestionProviderFn
    CUtlString m_strLocTokenOverride; // offset 0x88, size 0x8, align 8 | MPropertyDescription MPropertySuppressExpr
    bool m_bCanSetTokenOverride; // offset 0x90, size 0x1, align 1 | MPropertySuppressField
    char _pad_0091[0x7]; // offset 0x91
    CUtlString m_strConditionalLocTokenOverride; // offset 0x98, size 0x8, align 8 | MPropertyDescription
    CUtlString m_strTechPowerFromWeaponDamageLocToken; // offset 0xA0, size 0x8, align 8
    bool m_bTechPowerFromWeaponDamageConvertValue; // offset 0xA8, size 0x1, align 1
    bool m_bRoundDown; // offset 0xA9, size 0x1, align 1 | MPropertyDescription
    bool m_bIsAbilityDamageProperty; // offset 0xAA, size 0x1, align 1 | MPropertyDescription
    char _pad_00AB[0x1]; // offset 0xAB
    StatsUsageFlags_t m_eStatsUsageFlags; // offset 0xAC, size 0x4, align 4
    char _pad_00B0[0x50]; // offset 0xB0
};
