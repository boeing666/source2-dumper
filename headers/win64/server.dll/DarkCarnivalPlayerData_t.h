#pragma once

struct DarkCarnivalPlayerData_t  // sizeof 0x428, align 0xFF [vtable] (server)
{
    char _pad_0000[0x30]; // offset 0x0
    CUtlVectorEmbeddedNetworkVar< DarkCarnivalShopItemTreeStatus_t > m_vecShopItems; // offset 0x30, size 0x68, align 8
    CUtlVectorEmbeddedNetworkVar< DarkCarnivalShopItemStatus_t > m_vecEnchantmentScrollOffers; // offset 0x98, size 0x68, align 8
    CUtlVectorEmbeddedNetworkVar< DarkCarnivalShopItemStatus_t > m_vecLimitedTimeOffers; // offset 0x100, size 0x68, align 8
    CUtlVectorEmbeddedNetworkVar< DarkCarnivalShopItemStatus_t > m_vecRecipes; // offset 0x168, size 0x68, align 8
    CUtlVectorEmbeddedNetworkVar< DarkCarnivalRelicStatus_t > m_vecRelics; // offset 0x1D0, size 0x68, align 8
    int32 m_nRespawnsLeft; // offset 0x238, size 0x4, align 4
    bool m_bOwesLifeForRevive; // offset 0x23C, size 0x1, align 1
    char _pad_023D[0x3]; // offset 0x23D
    int32 m_nRerollCost; // offset 0x240, size 0x4, align 4
    int32 m_nFreeRerollsRemaining; // offset 0x244, size 0x4, align 4
    bool m_bTomePurchasedThisRound; // offset 0x248, size 0x1, align 1
    bool m_bLifePurchasedThisRound; // offset 0x249, size 0x1, align 1
    char _pad_024A[0x2]; // offset 0x24A
    int32 m_nAutoReviveGoldCharged; // offset 0x24C, size 0x4, align 4
    int32 m_nTomesPuchased; // offset 0x250, size 0x4, align 4
    int32 m_nLivesPuchased; // offset 0x254, size 0x4, align 4
    int32 m_nRerollsPurchased; // offset 0x258, size 0x4, align 4
    int32 m_nGoldDebt; // offset 0x25C, size 0x4, align 4
    int32 m_nMaxRespawnsBonus; // offset 0x260, size 0x4, align 4
    float32 m_flLifeCostReductionPct; // offset 0x264, size 0x4, align 4
    AbilityID_t m_nSelectedSouvenir; // offset 0x268, size 0x4, align 255
    int32 m_nCarnivalTickets; // offset 0x26C, size 0x4, align 4
    bool m_bReadyToAdvance; // offset 0x270, size 0x1, align 1
    bool m_bReadyForStrategyTime; // offset 0x271, size 0x1, align 1
    bool m_bShardPurchased; // offset 0x272, size 0x1, align 1
    bool m_bScepterPurchased; // offset 0x273, size 0x1, align 1
    uint32 m_nLockedShopItemMask; // offset 0x274, size 0x4, align 4
    int32 m_nShopRollCount; // offset 0x278, size 0x4, align 4
    bool m_bShopOpen; // offset 0x27C, size 0x1, align 1
    char _pad_027D[0x3]; // offset 0x27D
    VectorWS m_vIntroDestination; // offset 0x280, size 0xC, align 4
    CHandle< CDOTA_DarkCarnival_FunhouseEventNPC > m_hActiveEventNPC; // offset 0x28C, size 0x4, align 4
    CHandle< CBaseEntity > m_hAffixViewerItem; // offset 0x290, size 0x4, align 4
    char _pad_0294[0x4]; // offset 0x294
    CUtlString m_sPlayerWarning; // offset 0x298, size 0x8, align 8
    CNetworkUtlVectorBase< CHandle< CBaseEntity > > m_vecItemsInSellback; // offset 0x2A0, size 0x18, align 8
    CNetworkUtlVectorBase< AbilityID_t > m_vecItemPool; // offset 0x2B8, size 0x18, align 8
    float32 m_flLegendaryAffixChance; // offset 0x2D0, size 0x4, align 4
    char _pad_02D4[0x4]; // offset 0x2D4
    CUtlVector< AbilityID_t > m_vecSkippedShopItems; // offset 0x2D8, size 0x18, align 8
    CUtlVector< AbilityID_t > m_vecShopItemsRolledThisRound; // offset 0x2F0, size 0x18, align 8
    CUtlVector< AbilityID_t > m_vecSeenNotBoughtShopItems; // offset 0x308, size 0x18, align 8
    CUtlVector< AbilityID_t > m_vecLockedShopItemsSinceRoll; // offset 0x320, size 0x18, align 8
    CUtlVector< AbilityID_t > m_vecAutoCombineAllowedRecipes; // offset 0x338, size 0x18, align 8
    AbilityID_t m_nLastLimitedTimeOfferItem; // offset 0x350, size 0x4, align 255
    char _pad_0354[0x4]; // offset 0x354
    CUtlVector< DarkCarnivalGameModeModifierID_t > m_vecActiveArcanaCards; // offset 0x358, size 0x18, align 8
    CUtlOrderedMap< int32, DarkCarnivalGameModeModifierID_t > m_mapRoundArcanaCards; // offset 0x370, size 0x28, align 8
    CUtlOrderedMap< int32, int32 > m_mapRoundKills; // offset 0x398, size 0x28, align 8
    CUtlOrderedMap< int32, int32 > m_mapRoundDeaths; // offset 0x3C0, size 0x28, align 8
    float32 m_flTomeChance; // offset 0x3E8, size 0x4, align 4
    int32 m_nBlessingFreeRerollsRemaining; // offset 0x3EC, size 0x4, align 4
    bool m_bBlessingFreeRerollsGranted; // offset 0x3F0, size 0x1, align 1
    char _pad_03F1[0x3]; // offset 0x3F1
    int32 m_nFavorFreeRerollsGranted; // offset 0x3F4, size 0x4, align 4
    int32 m_nCarnivalTicketsEarned; // offset 0x3F8, size 0x4, align 4
    char _pad_03FC[0x4]; // offset 0x3FC
    CUtlVector< AbilityID_t > m_vecSeenSouvenirs; // offset 0x400, size 0x18, align 8
    bool m_bLoadingFinished; // offset 0x418, size 0x1, align 1
    char _pad_0419[0x3]; // offset 0x419
    CHandle< CBaseEntity > m_hAugmentSmithHeldItem; // offset 0x41C, size 0x4, align 4
    bool m_bEggKeeperDoubleOrNothing; // offset 0x420, size 0x1, align 1
    bool m_bWonEggKeeperDoubleOrNothing; // offset 0x421, size 0x1, align 1
    bool m_bLastStandingInBigTopBrawl; // offset 0x422, size 0x1, align 1
    char _pad_0423[0x5]; // offset 0x423
};
