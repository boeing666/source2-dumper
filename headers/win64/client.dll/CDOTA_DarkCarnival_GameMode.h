#pragma once

class CDOTA_DarkCarnival_GameMode : public C_DOTABaseGameMode /*0x0*/  // sizeof 0x1290, align 0x8 [vtable] (client)
{
public:
    char _pad_0000[0xA90]; // offset 0x0
    C_NetworkUtlVectorBase< uint32 > m_vecLoadingSpawnGroups; // offset 0xA90, size 0x18, align 8
    int32 m_nCurrentRoundNumber; // offset 0xAA8, size 0x4, align 4
    DarkCarnivalEncounterID_t m_nCurrentEncounterID; // offset 0xAAC, size 0x4, align 255
    CUtlString m_sMinimapName; // offset 0xAB0, size 0x8, align 8
    VectorWS m_vMinimapCenter; // offset 0xAB8, size 0xC, align 4
    Vector2D m_vMinimapRoomSize; // offset 0xAC4, size 0x8, align 4
    int32 m_nPhaseTimeLeft; // offset 0xACC, size 0x4, align 4
    int32 m_nNumEnemies; // offset 0xAD0, size 0x4, align 4
    int32 m_nNumBreakables; // offset 0xAD4, size 0x4, align 4
    int32 m_nXPRewarded; // offset 0xAD8, size 0x4, align 4
    int32 m_nGoldRewarded; // offset 0xADC, size 0x4, align 4
    int32 m_nRoundScore; // offset 0xAE0, size 0x4, align 4
    int32 m_nRoundMaxScore; // offset 0xAE4, size 0x4, align 4
    int32 m_nEnemiesKilled; // offset 0xAE8, size 0x4, align 4
    int32 m_nRandomSeed; // offset 0xAEC, size 0x4, align 4
    float32 m_flCombatGoldRoundedUpExcess; // offset 0xAF0, size 0x4, align 4
    float32 m_flCombatXPRoundedUpExcess; // offset 0xAF4, size 0x4, align 4
    int32 m_nCombatGoldRollover; // offset 0xAF8, size 0x4, align 4
    int32 m_nCombatXPRollover; // offset 0xAFC, size 0x4, align 4
    int32 m_nCombatGoldRolledOverIntoRound; // offset 0xB00, size 0x4, align 4
    int32 m_nCombatXPRolledOverIntoRound; // offset 0xB04, size 0x4, align 4
    C_NetworkUtlVectorBase< CHandle< C_DOTA_BaseNPC > > m_vecBosses; // offset 0xB08, size 0x18, align 8
    C_NetworkUtlVectorBase< CHandle< C_DOTA_BaseNPC > > m_vecStolenItemCarriers; // offset 0xB20, size 0x18, align 8
    C_NetworkUtlVectorBase< CHandle< C_DOTA_BaseNPC > > m_vecPointerEventNPCs; // offset 0xB38, size 0x18, align 8
    C_NetworkUtlVectorBase< CHandle< C_DOTA_BaseNPC > > m_vecStaggeringUnits; // offset 0xB50, size 0x18, align 8
    C_NetworkUtlVectorBase< CHandle< C_DOTA_Item > > m_vecStolenItems; // offset 0xB68, size 0x18, align 8
    C_UtlVectorEmbeddedNetworkVar< DarkCarnivalEliteObjective_t > m_vecEliteObjectives; // offset 0xB80, size 0x68, align 8
    C_UtlVectorEmbeddedNetworkVar< DarkCarnivalRoundProgress_t > m_vecRoundProgress; // offset 0xBE8, size 0x68, align 8
    CHandle< C_DOTA_BaseNPC > m_hBossIntroTarget; // offset 0xC50, size 0x4, align 4
    float32 m_flBossIntroCameraYaw; // offset 0xC54, size 0x4, align 4
    bool m_bBossIntroCameraYawOverride; // offset 0xC58, size 0x1, align 1
    char _pad_0C59[0x3]; // offset 0xC59
    float32 m_flBossIntroCameraBlendDuration; // offset 0xC5C, size 0x4, align 4
    bool m_bBossIntroCameraHeld; // offset 0xC60, size 0x1, align 1
    bool m_bBossCinematicShowBossBar; // offset 0xC61, size 0x1, align 1
    char _pad_0C62[0x2]; // offset 0xC62
    GameTime_t m_flBossIntroStartTime; // offset 0xC64, size 0x4, align 255
    VectorWS m_vIntroCameraPosition; // offset 0xC68, size 0xC, align 4
    EFunhouseGameState m_eCurrentGameState; // offset 0xC74, size 0x4, align 4
    C_UtlVectorEmbeddedNetworkVar< DarkCarnivalPlayerData_t > m_vecPlayerData; // offset 0xC78, size 0x68, align 8
    C_NetworkUtlVectorBase< CHandle< CDOTA_DarkCarnival_FunhouseLogicEntity > > m_vecLogicEntities; // offset 0xCE0, size 0x18, align 8
    CHandle< CDOTA_DarkCarnival_AffixManager > m_hAffixManager; // offset 0xCF8, size 0x4, align 4
    CHandle< C_BaseEntity > m_hOptionalObjectiveLogic; // offset 0xCFC, size 0x4, align 4
    int32 m_nClientLoadingTimeout; // offset 0xD00, size 0x4, align 4
    uint32[128] m_bvBlockedTiles; // offset 0xD04, size 0x200, align 4
    uint32[128] m_bvPropWallTiles; // offset 0xF04, size 0x200, align 4
    char _pad_1104[0x4]; // offset 0x1104
    C_NetworkUtlVectorBase< Vector > m_vecFakeGroundTiles; // offset 0x1108, size 0x18, align 8
    C_NetworkUtlVectorBase< Vector > m_vecFakeDoors; // offset 0x1120, size 0x18, align 8
    bool m_bHasNewPlayers; // offset 0x1138, size 0x1, align 1
    char _pad_1139[0x2F]; // offset 0x1139
    CHandle< C_DOTA_BaseNPC > m_hLastSpeakingAnnouncer; // offset 0x1168, size 0x4, align 4
    bool m_bInBossIntroCamera; // offset 0x116C, size 0x1, align 1
    bool m_bReleaseCameraTargetNextFrame; // offset 0x116D, size 0x1, align 1
    char _pad_116E[0x2]; // offset 0x116E
    float32 m_flPreBossIntroCameraYaw; // offset 0x1170, size 0x4, align 4
    bool m_bBossIntroCameraBlending; // offset 0x1174, size 0x1, align 1
    bool m_bBossIntroCameraYawApplied; // offset 0x1175, size 0x1, align 1
    char _pad_1176[0x2]; // offset 0x1176
    float32 m_flBossIntroCameraAppliedYaw; // offset 0x1178, size 0x4, align 4
    bool m_bBossIntroCameraOverridesUsed; // offset 0x117C, size 0x1, align 1
    bool m_bBossIntroCameraHeldApplied; // offset 0x117D, size 0x1, align 1
    char _pad_117E[0x2]; // offset 0x117E
    float64 m_flBossIntroCameraBlendStartTime; // offset 0x1180, size 0x8, align 8
    float32 m_flBossIntroCameraBlendLength; // offset 0x1188, size 0x4, align 4
    float32 m_flBossIntroCameraBlendStartHeight; // offset 0x118C, size 0x4, align 4
    CHandle< C_DOTA_BaseNPC > m_hBossIntroCameraTarget; // offset 0x1190, size 0x4, align 4
    char _pad_1194[0x7C]; // offset 0x1194
    int32 m_nEventID_OnHeroFinishSpawn; // offset 0x1210, size 0x4, align 4
    int32 m_nEventID_EntityKilled; // offset 0x1214, size 0x4, align 4
    int32 m_nEventID_EntityHurt; // offset 0x1218, size 0x4, align 4
    int32 m_nEventID_NPCSpawned; // offset 0x121C, size 0x4, align 4
    int32 m_nEventID_InventoryItemChange; // offset 0x1220, size 0x4, align 4
    int32 m_nEventID_OnTriggerStartTouch; // offset 0x1224, size 0x4, align 4
    int32 m_nEventID_OnTriggerEndTouch; // offset 0x1228, size 0x4, align 4
    int32 m_nEventID_GameStateChange; // offset 0x122C, size 0x4, align 4
    int32 m_nEventID_PlayerUsedAbility; // offset 0x1230, size 0x4, align 4
    int32 m_nEventID_InventoryItemAdded; // offset 0x1234, size 0x4, align 4
    int32 m_nCustomEventListener_BuyItem; // offset 0x1238, size 0x4, align 4
    int32 m_nCustomEventListener_RerollShop; // offset 0x123C, size 0x4, align 4
    int32 m_nCustomEventListener_PurchaseTome; // offset 0x1240, size 0x4, align 4
    int32 m_nCustomEventListener_PurchaseLife; // offset 0x1244, size 0x4, align 4
    int32 m_nCustomEventListener_DismissAutoReviveNotice; // offset 0x1248, size 0x4, align 4
    int32 m_nCustomEventListener_PickEventOption; // offset 0x124C, size 0x4, align 4
    int32 m_nCustomEventListener_GiveEventNPCItem; // offset 0x1250, size 0x4, align 4
    int32 m_nCustomEventListener_PickEnchantmentTarget; // offset 0x1254, size 0x4, align 4
    int32 m_nCustomEventListener_PurchaseEnchantmentScroll; // offset 0x1258, size 0x4, align 4
    int32 m_nCustomEventListener_PurchaseLimitedTimeOffer; // offset 0x125C, size 0x4, align 4
    int32 m_nCustomEventListener_PurchaseShard; // offset 0x1260, size 0x4, align 4
    int32 m_nCustomEventListener_PurchaseScepter; // offset 0x1264, size 0x4, align 4
    int32 m_nCustomEventListener_ClientLoadingFinished; // offset 0x1268, size 0x4, align 4
    int32 m_nCustomEventListener_LockItem; // offset 0x126C, size 0x4, align 4
    int32 m_nCustomEventListener_MoveAffix; // offset 0x1270, size 0x4, align 4
    int32 m_nCustomEventListener_UseSocketTool; // offset 0x1274, size 0x4, align 4
    int32 m_nCustomEventListener_SetAffixViewerItem; // offset 0x1278, size 0x4, align 4
    int32 m_nCustomEventListener_OpenShop; // offset 0x127C, size 0x4, align 4
    int32 m_nCustomEventListener_PingRequest; // offset 0x1280, size 0x4, align 4
    int32 m_nPurchasingShopItemIndex; // offset 0x1284, size 0x4, align 4
    int32 m_nPurchasingShopComponentIndex; // offset 0x1288, size 0x4, align 4
    char _pad_128C[0x4]; // offset 0x128C
};
