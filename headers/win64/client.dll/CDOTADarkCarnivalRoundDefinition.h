#pragma once

class CDOTADarkCarnivalRoundDefinition  // sizeof 0x80, align 0x8 (client) {MGetKV3ClassDefaults MVDataRoot}
{
public:
    CUtlVector< CUtlString > m_vecEncounterNames; // offset 0x0, size 0x18, align 8 | MPropertyDescription
    bool m_bContinuesPreviousRoom; // offset 0x18, size 0x1, align 1 | MPropertyDescription
    bool m_bBossesBecomeElite; // offset 0x19, size 0x1, align 1 | MPropertyDescription
    char _pad_001A[0x2]; // offset 0x1A
    float32 m_flEliteTrashHealthFloor; // offset 0x1C, size 0x4, align 4 | MPropertyDescription
    CUtlVector< FunhouseEventNPC_t > m_vecAirlockEventNPCs; // offset 0x20, size 0x18, align 8 | MPropertyDescription
    bool m_bAirlockShrine; // offset 0x38, size 0x1, align 1 | MPropertyDescription
    char _pad_0039[0x3]; // offset 0x39
    int32 m_nPerPlayerXPPool; // offset 0x3C, size 0x4, align 4 | MPropertyDescription
    int32 m_nPerPlayerGoldPool; // offset 0x40, size 0x4, align 4 | MPropertyDescription
    bool m_bNoCombatRewards; // offset 0x44, size 0x1, align 1 | MPropertyDescription
    char _pad_0045[0x3]; // offset 0x45
    int32 m_nCrateBonusChickenGold; // offset 0x48, size 0x4, align 4 | MPropertyDescription MPropertySuppressExpr
    int32 m_nEventFirstPlaceGold; // offset 0x4C, size 0x4, align 4 | MPropertyDescription
    CUtlVector< FunhouseBreakableDrop_t > m_vecBreakableDrops; // offset 0x50, size 0x18, align 8 | MPropertyDescription MPropertySuppressExpr
    bool m_bPickArcana; // offset 0x68, size 0x1, align 1 | MPropertyDescription
    char _pad_0069[0x3]; // offset 0x69
    int32 m_nShopMinItemCost; // offset 0x6C, size 0x4, align 4 | MPropertyDescription
    int32 m_nShopMaxItemCost; // offset 0x70, size 0x4, align 4 | MPropertyDescription
    float32 m_flAffixRollsFactor; // offset 0x74, size 0x4, align 4 | MPropertyDescription
    int32 m_nMaxAffixLevelRoll; // offset 0x78, size 0x4, align 4 | MPropertyDescription
    int32 m_nRerollBaseCost; // offset 0x7C, size 0x4, align 4 | MPropertyDescription
};
