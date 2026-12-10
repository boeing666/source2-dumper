#pragma once

class CDOTA_DarkCarnival_GameMode : public C_DOTABaseGameMode /*0x0*/  // sizeof 0x1410, align 0x8 [vtable] (client)
{
public:
    char _pad_0000[0xC10]; // offset 0x0
    C_NetworkUtlVectorBase< uint32 > m_vecLoadingSpawnGroups; // offset 0xC10, size 0x18, align 8
    int32 m_nCurrentRoundNumber; // offset 0xC28, size 0x4, align 4
    DarkCarnivalEncounterID_t m_nCurrentEncounterID; // offset 0xC2C, size 0x4, align 255
    CUtlString m_sMinimapName; // offset 0xC30, size 0x8, align 8
    VectorWS m_vMinimapCenter; // offset 0xC38, size 0xC, align 4
    Vector2D m_vMinimapRoomSize; // offset 0xC44, size 0x8, align 4
    int32 m_nPhaseTimeLeft; // offset 0xC4C, size 0x4, align 4
    int32 m_nNumEnemies; // offset 0xC50, size 0x4, align 4
    int32 m_nNumBreakables; // offset 0xC54, size 0x4, align 4
    int32 m_nXPRewarded; // offset 0xC58, size 0x4, align 4
    int32 m_nGoldRewarded; // offset 0xC5C, size 0x4, align 4
    int32 m_nRoundScore; // offset 0xC60, size 0x4, align 4
    int32 m_nRoundMaxScore; // offset 0xC64, size 0x4, align 4
    int32 m_nEnemiesKilled; // offset 0xC68, size 0x4, align 4
    int32 m_nRandomSeed; // offset 0xC6C, size 0x4, align 4
    float32 m_flCombatGoldRoundedUpExcess; // offset 0xC70, size 0x4, align 4
    float32 m_flCombatXPRoundedUpExcess; // offset 0xC74, size 0x4, align 4
    int32 m_nCombatGoldRollover; // offset 0xC78, size 0x4, align 4
    int32 m_nCombatXPRollover; // offset 0xC7C, size 0x4, align 4
    int32 m_nCombatGoldRolledOverIntoRound; // offset 0xC80, size 0x4, align 4
    int32 m_nCombatXPRolledOverIntoRound; // offset 0xC84, size 0x4, align 4
    C_NetworkUtlVectorBase< CHandle< C_DOTA_BaseNPC > > m_vecBosses; // offset 0xC88, size 0x18, align 8
    C_NetworkUtlVectorBase< CHandle< C_DOTA_BaseNPC > > m_vecStolenItemCarriers; // offset 0xCA0, size 0x18, align 8
    C_NetworkUtlVectorBase< CHandle< C_DOTA_BaseNPC > > m_vecPointerEventNPCs; // offset 0xCB8, size 0x18, align 8
    C_NetworkUtlVectorBase< CHandle< C_DOTA_BaseNPC > > m_vecStaggeringUnits; // offset 0xCD0, size 0x18, align 8
    C_NetworkUtlVectorBase< CHandle< C_DOTA_Item > > m_vecStolenItems; // offset 0xCE8, size 0x18, align 8
    C_UtlVectorEmbeddedNetworkVar< DarkCarnivalEliteObjective_t > m_vecEliteObjectives; // offset 0xD00, size 0x68, align 8
    C_UtlVectorEmbeddedNetworkVar< DarkCarnivalRoundProgress_t > m_vecRoundProgress; // offset 0xD68, size 0x68, align 8
    CHandle< C_DOTA_BaseNPC > m_hBossIntroTarget; // offset 0xDD0, size 0x4, align 4
    float32 m_flBossIntroCameraYaw; // offset 0xDD4, size 0x4, align 4
    bool m_bBossIntroCameraYawOverride; // offset 0xDD8, size 0x1, align 1
    char _pad_0DD9[0x3]; // offset 0xDD9
    float32 m_flBossIntroCameraBlendDuration; // offset 0xDDC, size 0x4, align 4
    bool m_bBossIntroCameraHeld; // offset 0xDE0, size 0x1, align 1
    bool m_bBossCinematicShowBossBar; // offset 0xDE1, size 0x1, align 1
    char _pad_0DE2[0x2]; // offset 0xDE2
    GameTime_t m_flBossIntroStartTime; // offset 0xDE4, size 0x4, align 255
    VectorWS m_vIntroCameraPosition; // offset 0xDE8, size 0xC, align 4
    EFunhouseGameState m_eCurrentGameState; // offset 0xDF4, size 0x4, align 4
    C_UtlVectorEmbeddedNetworkVar< DarkCarnivalPlayerData_t > m_vecPlayerData; // offset 0xDF8, size 0x68, align 8
    C_NetworkUtlVectorBase< CHandle< CDOTA_DarkCarnival_FunhouseLogicEntity > > m_vecLogicEntities; // offset 0xE60, size 0x18, align 8
    CHandle< CDOTA_DarkCarnival_AffixManager > m_hAffixManager; // offset 0xE78, size 0x4, align 4
    CHandle< C_BaseEntity > m_hOptionalObjectiveLogic; // offset 0xE7C, size 0x4, align 4
    int32 m_nClientLoadingTimeout; // offset 0xE80, size 0x4, align 4
    uint32[128] m_bvBlockedTiles; // offset 0xE84, size 0x200, align 4
    uint32[128] m_bvPropWallTiles; // offset 0x1084, size 0x200, align 4
    char _pad_1284[0x4]; // offset 0x1284
    C_NetworkUtlVectorBase< Vector > m_vecFakeGroundTiles; // offset 0x1288, size 0x18, align 8
    C_NetworkUtlVectorBase< Vector > m_vecFakeDoors; // offset 0x12A0, size 0x18, align 8
    bool m_bHasNewPlayers; // offset 0x12B8, size 0x1, align 1
    char _pad_12B9[0x2F]; // offset 0x12B9
    CHandle< C_DOTA_BaseNPC > m_hLastSpeakingAnnouncer; // offset 0x12E8, size 0x4, align 4
    bool m_bInBossIntroCamera; // offset 0x12EC, size 0x1, align 1
    bool m_bReleaseCameraTargetNextFrame; // offset 0x12ED, size 0x1, align 1
    char _pad_12EE[0x2]; // offset 0x12EE
    float32 m_flPreBossIntroCameraYaw; // offset 0x12F0, size 0x4, align 4
    bool m_bBossIntroCameraBlending; // offset 0x12F4, size 0x1, align 1
    bool m_bBossIntroCameraYawApplied; // offset 0x12F5, size 0x1, align 1
    char _pad_12F6[0x2]; // offset 0x12F6
    float32 m_flBossIntroCameraAppliedYaw; // offset 0x12F8, size 0x4, align 4
    bool m_bBossIntroCameraOverridesUsed; // offset 0x12FC, size 0x1, align 1
    bool m_bBossIntroCameraHeldApplied; // offset 0x12FD, size 0x1, align 1
    char _pad_12FE[0x2]; // offset 0x12FE
    float64 m_flBossIntroCameraBlendStartTime; // offset 0x1300, size 0x8, align 8
    float32 m_flBossIntroCameraBlendLength; // offset 0x1308, size 0x4, align 4
    float32 m_flBossIntroCameraBlendStartHeight; // offset 0x130C, size 0x4, align 4
    CHandle< C_DOTA_BaseNPC > m_hBossIntroCameraTarget; // offset 0x1310, size 0x4, align 4
    char _pad_1314[0x7C]; // offset 0x1314
    int32 m_nEventID_OnHeroFinishSpawn; // offset 0x1390, size 0x4, align 4
    int32 m_nEventID_EntityKilled; // offset 0x1394, size 0x4, align 4
    int32 m_nEventID_EntityHurt; // offset 0x1398, size 0x4, align 4
    int32 m_nEventID_NPCSpawned; // offset 0x139C, size 0x4, align 4
    int32 m_nEventID_InventoryItemChange; // offset 0x13A0, size 0x4, align 4
    int32 m_nEventID_OnTriggerStartTouch; // offset 0x13A4, size 0x4, align 4
    int32 m_nEventID_OnTriggerEndTouch; // offset 0x13A8, size 0x4, align 4
    int32 m_nEventID_GameStateChange; // offset 0x13AC, size 0x4, align 4
    int32 m_nEventID_PlayerUsedAbility; // offset 0x13B0, size 0x4, align 4
    int32 m_nEventID_InventoryItemAdded; // offset 0x13B4, size 0x4, align 4
    int32 m_nCustomEventListener_BuyItem; // offset 0x13B8, size 0x4, align 4
    int32 m_nCustomEventListener_RerollShop; // offset 0x13BC, size 0x4, align 4
    int32 m_nCustomEventListener_PurchaseTome; // offset 0x13C0, size 0x4, align 4
    int32 m_nCustomEventListener_PurchaseLife; // offset 0x13C4, size 0x4, align 4
    int32 m_nCustomEventListener_DismissAutoReviveNotice; // offset 0x13C8, size 0x4, align 4
    int32 m_nCustomEventListener_PickEventOption; // offset 0x13CC, size 0x4, align 4
    int32 m_nCustomEventListener_GiveEventNPCItem; // offset 0x13D0, size 0x4, align 4
    int32 m_nCustomEventListener_PickEnchantmentTarget; // offset 0x13D4, size 0x4, align 4
    int32 m_nCustomEventListener_PurchaseEnchantmentScroll; // offset 0x13D8, size 0x4, align 4
    int32 m_nCustomEventListener_PurchaseLimitedTimeOffer; // offset 0x13DC, size 0x4, align 4
    int32 m_nCustomEventListener_PurchaseShard; // offset 0x13E0, size 0x4, align 4
    int32 m_nCustomEventListener_PurchaseScepter; // offset 0x13E4, size 0x4, align 4
    int32 m_nCustomEventListener_ClientLoadingFinished; // offset 0x13E8, size 0x4, align 4
    int32 m_nCustomEventListener_LockItem; // offset 0x13EC, size 0x4, align 4
    int32 m_nCustomEventListener_MoveAffix; // offset 0x13F0, size 0x4, align 4
    int32 m_nCustomEventListener_UseSocketTool; // offset 0x13F4, size 0x4, align 4
    int32 m_nCustomEventListener_SetAffixViewerItem; // offset 0x13F8, size 0x4, align 4
    int32 m_nCustomEventListener_OpenShop; // offset 0x13FC, size 0x4, align 4
    int32 m_nCustomEventListener_PingRequest; // offset 0x1400, size 0x4, align 4
    int32 m_nPurchasingShopItemIndex; // offset 0x1404, size 0x4, align 4
    int32 m_nPurchasingShopComponentIndex; // offset 0x1408, size 0x4, align 4
    char _pad_140C[0x4]; // offset 0x140C
};
