#pragma once

class CitadelItemVData : public CitadelAbilityVData /*0x0*/  // sizeof 0x11B8, align 0x8 [vtable] (server) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x109C]; // offset 0x0
    EModTier_t m_iItemTier; // offset 0x109C, size 0x1, align 1
    char _pad_109D[0x3]; // offset 0x109D
    int32 m_nShopPriceOverride; // offset 0x10A0, size 0x4, align 4
    bool m_bWarnIfNoAffectedAbilities; // offset 0x10A4, size 0x1, align 1
    bool m_bShowTextDescription; // offset 0x10A5, size 0x1, align 1
    char _pad_10A6[0x2]; // offset 0x10A6
    EShopFilters_t m_eDisableShopFilters; // offset 0x10A8, size 0x8, align 8
    EShopFilters_t m_eAdditionalShopFilters; // offset 0x10B0, size 0x8, align 8
    EShopFilters_t m_eGeneratedShopFilters; // offset 0x10B8, size 0x8, align 8
    EAbilityRequirements_t m_eAbilityRequirements; // offset 0x10C0, size 0x2, align 2
    char _pad_10C2[0x6]; // offset 0x10C2
    CPanoramaImageName m_strShopIconLarge; // offset 0x10C8, size 0x10, align 8
    CUtlString m_strLocSearchString; // offset 0x10D8, size 0x8, align 8
    int32 m_nShopVersion; // offset 0x10E0, size 0x4, align 4 | MPropertyFriendlyName
    char _pad_10E4[0x4]; // offset 0x10E4
    CUtlString m_strDisableItemTarget; // offset 0x10E8, size 0x8, align 8
    CUtlString m_strOverrideDisplayNameLocToken; // offset 0x10F0, size 0x8, align 8
    bool m_bDisabledForBots; // offset 0x10F8, size 0x1, align 1 | MPropertyFriendlyName
    bool m_bAllowItemStacking; // offset 0x10F9, size 0x1, align 1 | MPropertyFriendlyName
    bool m_bNotPurchasable; // offset 0x10FA, size 0x1, align 1
    char _pad_10FB[0x5]; // offset 0x10FB
    CorruptedItemInfo_t m_CorruptedItemInfo; // offset 0x1100, size 0x60, align 8 | MPropertyFriendlyName
    EModTier_t m_eChristmasBrokerTier; // offset 0x1160, size 0x1, align 1
    bool m_bChristmasBrokerUnfinished; // offset 0x1161, size 0x1, align 1
    bool m_bChristmasBrokerDisabledInStreetBrawl; // offset 0x1162, size 0x1, align 1
    bool m_bChristmasBrokerOfferedToOnePlayerPerTeam; // offset 0x1163, size 0x1, align 1
    bool m_bChristmasBrokerOfferedToTrailingTeamOnly; // offset 0x1164, size 0x1, align 1
    char _pad_1165[0x3]; // offset 0x1165
    float32 m_flChristmasBrokerOfferWeight; // offset 0x1168, size 0x4, align 4
    char _pad_116C[0x1C]; // offset 0x116C
    CUtlVector< CSubclassName< 5 > > m_vecComponentItems; // offset 0x1188, size 0x18, align 8
    CUtlVector< CUtlString > m_vecDisabledOnHeroes; // offset 0x11A0, size 0x18, align 8 | MPropertyCustomFGDType
};
