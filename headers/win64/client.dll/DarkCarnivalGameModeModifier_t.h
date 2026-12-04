#pragma once

struct DarkCarnivalGameModeModifier_t  // sizeof 0x198, align 0x8 (client) {MGetKV3ClassDefaults MVDataRoot}
{
    DarkCarnivalGameModeModifierID_t m_unGameModeModifierID; // offset 0x0, size 0x4, align 255 | MVDataUniqueMonotonicInt MPropertyAttributeEditor
    char _pad_0004[0xC]; // offset 0x4
    EDarkCarnivalGameModeModifierType m_eModifierType; // offset 0x10, size 0x4, align 4 | MPropertyDescription
    char _pad_0014[0x4]; // offset 0x14
    CUtlOrderedMap< EDarkCarnivalGameModeAttribute, float32 > m_mapGameModeAttributes; // offset 0x18, size 0x28, align 8 | MPropertyDescription
    CUtlOrderedMap< modifierfunction, float32 > m_mapModifierFunctions; // offset 0x40, size 0x28, align 8 | MPropertyDescription
    CUtlOrderedMap< modifierstate, bool > m_mapModifierStates; // offset 0x68, size 0x28, align 8 | MPropertyDescription
    bool m_bHidden; // offset 0x90, size 0x1, align 1 | MPropertyDescription
    char _pad_0091[0x7]; // offset 0x91
    CUtlString m_sBlessingType; // offset 0x98, size 0x8, align 8 | MPropertyGroupName MPropertySuppressExpr MPropertyDescription
    float32 m_flMeleeAttackRangeScale; // offset 0xA0, size 0x4, align 4 | MPropertyGroupName MPropertySuppressExpr MPropertyDescription
    char _pad_00A4[0x4]; // offset 0xA4
    CPanoramaImageName m_CardImageName; // offset 0xA8, size 0x10, align 8 | MPropertyGroupName MPropertySuppressExpr MPropertyDescription
    bool m_bPermanent; // offset 0xB8, size 0x1, align 1 | MPropertyGroupName MPropertySuppressExpr MPropertyDescription
    char _pad_00B9[0x3]; // offset 0xB9
    EEnemyEliteType m_eEliteType; // offset 0xBC, size 0x4, align 4 | MPropertyGroupName MPropertySuppressExpr MPropertyDescription
    CUtlString m_sTitleLocToken; // offset 0xC0, size 0x8, align 8 | MPropertyGroupName MPropertySuppressExpr MPropertyDescription
    CUtlString m_sExtraModifierName; // offset 0xC8, size 0x8, align 8 | MPropertyGroupName MPropertySuppressExpr MPropertyDescription
    DarkCarnivalExtraModifierParams_t m_ExtraModifierParams; // offset 0xD0, size 0x18, align 8 | MPropertyGroupName MPropertySuppressExpr MPropertyDescription
    bool m_bAllowedOnBosses; // offset 0xE8, size 0x1, align 1 | MPropertyGroupName MPropertySuppressExpr MPropertyDescription
    bool m_bAllowedOnTrash; // offset 0xE9, size 0x1, align 1 | MPropertyGroupName MPropertySuppressExpr MPropertyDescription
    char _pad_00EA[0x2]; // offset 0xEA
    EDarkCarnivalEldritchSource m_eEldritchSource; // offset 0xEC, size 0x4, align 4 | MPropertyGroupName MPropertySuppressExpr MPropertyDescription
    int32 m_nRequiredAscension; // offset 0xF0, size 0x4, align 4 | MPropertyGroupName MPropertySuppressExpr MPropertyDescription
    char _pad_00F4[0x4]; // offset 0xF4
    CUtlOrderedMap< modifierfunction, float32 > m_mapModifierFunctionsPerAscension; // offset 0xF8, size 0x28, align 8 | MPropertyGroupName MPropertySuppressExpr MPropertyDescription
    CUtlOrderedMap< EDarkCarnivalGameModeAttribute, float32 > m_mapGameModeAttributesPerAscension; // offset 0x120, size 0x28, align 8 | MPropertyGroupName MPropertySuppressExpr MPropertyDescription
    CUtlOrderedMap< modifierfunction, float32 > m_mapModifierFunctionsPerRarity; // offset 0x148, size 0x28, align 8 | MPropertyGroupName MPropertySuppressExpr MPropertyDescription
    CUtlOrderedMap< EDarkCarnivalGameModeAttribute, float32 > m_mapGameModeAttributesPerRarity; // offset 0x170, size 0x28, align 8 | MPropertyGroupName MPropertySuppressExpr MPropertyDescription
};
