#pragma once

class CDOTA_BaseNPC_Hero : public CDOTA_BaseNPC_Additive /*0x0*/  // sizeof 0x2150, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x1AC0]; // offset 0x0
    float32 m_flStrength; // offset 0x1AC0, size 0x4, align 4
    float32 m_flAgility; // offset 0x1AC4, size 0x4, align 4
    float32 m_flIntellect; // offset 0x1AC8, size 0x4, align 4
    float32 m_flStrengthTotal; // offset 0x1ACC, size 0x4, align 4
    float32 m_flAgilityTotal; // offset 0x1AD0, size 0x4, align 4
    float32 m_flIntellectTotal; // offset 0x1AD4, size 0x4, align 4
    int32 m_iRecentDamage; // offset 0x1AD8, size 0x4, align 4
    int32 m_iPrimaryAttribute; // offset 0x1ADC, size 0x4, align 4
    GameTime_t m_flDeathTime; // offset 0x1AE0, size 0x4, align 255
    GameTime_t m_flLastDispellTime; // offset 0x1AE4, size 0x4, align 255
    float32 m_flStrengthGain; // offset 0x1AE8, size 0x4, align 4
    float32 m_flAgilityGain; // offset 0x1AEC, size 0x4, align 4
    float32 m_flIntellectGain; // offset 0x1AF0, size 0x4, align 4
    float32 m_flLastExtraHealth; // offset 0x1AF4, size 0x4, align 4
    float32 m_flLastMaxHealth; // offset 0x1AF8, size 0x4, align 4
    float32 m_flMaxHealthBeforeExtraHealthPercentage; // offset 0x1AFC, size 0x4, align 4
    float32 m_flLastSuggestionTime; // offset 0x1B00, size 0x4, align 4
    bool m_bItemsAddedToLoadout; // offset 0x1B04, size 0x1, align 1
    bool m_bPregameItemsAddedToLoadout; // offset 0x1B05, size 0x1, align 1
    char _pad_1B06[0x2]; // offset 0x1B06
    CHandle< CBaseEntity > m_hNewARDMHero; // offset 0x1B08, size 0x4, align 4
    GameTime_t m_fBuybackCooldown; // offset 0x1B0C, size 0x4, align 255
    GameTime_t m_fBuybackGoldLimit; // offset 0x1B10, size 0x4, align 255
    int32 m_nLastHealedAmount; // offset 0x1B14, size 0x4, align 4
    float32 m_flLastHealedTime; // offset 0x1B18, size 0x4, align 4
    CHandle< CBaseEntity > m_hLastHealEntity; // offset 0x1B1C, size 0x4, align 4
    VectorWS m_vRespawnPosition; // offset 0x1B20, size 0xC, align 4
    char _pad_1B2C[0x4]; // offset 0x1B2C
    CUtlVector< CDOTA_BaseNPC_Hero::sHeroDamageInfo > m_HeroDamageInfoArray; // offset 0x1B30, size 0x18, align 8
    CUtlVector< CDOTA_BaseNPC_Hero::sHeroRecentModifierInfo > m_vecRecentModifiers; // offset 0x1B48, size 0x18, align 8
    GameTime_t m_fMostRecentDamageTime; // offset 0x1B60, size 0x4, align 255
    int32 m_iAbilityPoints; // offset 0x1B64, size 0x4, align 4
    int32 m_iTotalAbilityPoints; // offset 0x1B68, size 0x4, align 4
    int32 m_iAghanimsAbilityPoints; // offset 0x1B6C, size 0x4, align 4
    int32 m_iTotalAghanimsAbilityPoints; // offset 0x1B70, size 0x4, align 4
    int32 m_iCurrentXP; // offset 0x1B74, size 0x4, align 4
    GameTime_t m_flRespawnTime; // offset 0x1B78, size 0x4, align 255
    float32 m_flRespawnTimePenalty; // offset 0x1B7C, size 0x4, align 4
    float32 m_flTimeUntilRespawn; // offset 0x1B80, size 0x4, align 4
    float32 m_flScriptRespawnTime; // offset 0x1B84, size 0x4, align 4
    float32 m_flPendingRespawnTime; // offset 0x1B88, size 0x4, align 4
    bool m_bScriptDisableRespawns; // offset 0x1B8C, size 0x1, align 1
    char _pad_1B8D[0x3]; // offset 0x1B8D
    PlayerID_t m_iPlayerID; // offset 0x1B90, size 0x4, align 255
    char _pad_1B94[0x4]; // offset 0x1B94
    HeroFacetKey_t m_iHeroFacetKey; // offset 0x1B98, size 0x8, align 255
    PlayerID_t m_iEconSpecifyingPlayerID; // offset 0x1BA0, size 0x4, align 255
    HeroID_t m_iHeroID; // offset 0x1BA4, size 0x4, align 255
    CHandle< CDOTA_BaseNPC_Hero > m_hReplicatingOtherHeroModel; // offset 0x1BA8, size 0x4, align 4
    char _pad_1BAC[0x44]; // offset 0x1BAC
    CountdownTimer m_RespawnMusicTimer; // offset 0x1BF0, size 0x18, align 8
    CountdownTimer m_HeroKillTimer; // offset 0x1C08, size 0x18, align 8
    CountdownTimer m_MultipleHeroKillTimer; // offset 0x1C20, size 0x18, align 8
    CountdownTimer m_MultipleLastHitTimer; // offset 0x1C38, size 0x18, align 8
    int32 m_iMultipleKillCount; // offset 0x1C50, size 0x4, align 4
    float32 m_flKillStreakStartTime; // offset 0x1C54, size 0x4, align 4
    bool m_bDisableWearables; // offset 0x1C58, size 0x1, align 1
    char _pad_1C59[0x3]; // offset 0x1C59
    CHandle< CDOTAWearableItem >[150] m_hTogglableWearable; // offset 0x1C5C, size 0x258, align 4
    char _pad_1EB4[0x4]; // offset 0x1EB4
    CDOTA_BaseNPC_Hero::KillInfo_t m_KillInfo; // offset 0x1EB8, size 0x20, align 255
    CountdownTimer m_DirectorAbilityActivity; // offset 0x1ED8, size 0x18, align 8
    bool m_bReincarnating; // offset 0x1EF0, size 0x1, align 1
    bool m_bCustomKillEffect; // offset 0x1EF1, size 0x1, align 1
    char _pad_1EF2[0x2]; // offset 0x1EF2
    GameTime_t m_flSpawnedAt; // offset 0x1EF4, size 0x4, align 255
    CNetworkUtlVectorBase< CHandle< CBaseEntity > > m_hFacetAbilities; // offset 0x1EF8, size 0x18, align 8
    CNetworkUtlVectorBase< int32 > m_vecHiddenLoadoutSlots; // offset 0x1F10, size 0x18, align 8
    CountdownTimer m_PurchaseItemTimer; // offset 0x1F28, size 0x18, align 8
    CountdownTimer m_NeutralItemTimer; // offset 0x1F40, size 0x18, align 8
    CountdownTimer m_RetrieveItemsFromStashTimer; // offset 0x1F58, size 0x18, align 8
    CountdownTimer m_RequestGoToSecretShopTimer; // offset 0x1F70, size 0x18, align 8
    int32 m_iNextItemToPurchase; // offset 0x1F88, size 0x4, align 4
    bool m_bDoesNextItemCompleteRecipe; // offset 0x1F8C, size 0x1, align 1
    char _pad_1F8D[0x3]; // offset 0x1F8D
    CUtlVector< sLoadoutItem > m_Loadout; // offset 0x1F90, size 0x18, align 8
    CUtlVector< std::pair< AbilityID_t, bool > > m_BuildingOrBuilt; // offset 0x1FA8, size 0x18, align 8
    sLoadoutItem m_TPScroll; // offset 0x1FC0, size 0x18, align 255
    sLoadoutItem m_Smoke; // offset 0x1FD8, size 0x18, align 255
    sLoadoutItem m_Dust; // offset 0x1FF0, size 0x18, align 255
    sLoadoutItem m_Gem; // offset 0x2008, size 0x18, align 255
    sLoadoutItem m_SentryWard; // offset 0x2020, size 0x18, align 255
    sLoadoutItem m_ObserverWard; // offset 0x2038, size 0x18, align 255
    bool m_bAutoPurchaseItems; // offset 0x2050, size 0x1, align 1
    bool m_bBuybackDisabled; // offset 0x2051, size 0x1, align 1
    char _pad_2052[0x6]; // offset 0x2052
    CUtlVector< CHandle< CDOTA_BaseNPC_Pet > > m_hPets; // offset 0x2058, size 0x18, align 8
    bool m_bPreventPetSpawn; // offset 0x2070, size 0x1, align 1
    char _pad_2071[0x7]; // offset 0x2071
    CDOTAMusicProbabilityEntry m_MusicProbabilityGank; // offset 0x2078, size 0x28, align 255
    char _pad_20A0[0x28]; // offset 0x20A0
    CUtlString m_strCustomKillEffect; // offset 0x20C8, size 0x8, align 8
    CUtlString m_strCustomHexModel; // offset 0x20D0, size 0x8, align 8
    ParticleIndex_t m_nKillStreakFX; // offset 0x20D8, size 0x4, align 255
    char _pad_20DC[0x4]; // offset 0x20DC
    CUtlVector< sAcquireHistory > m_vecItemPurchaseHistory; // offset 0x20E0, size 0x18, align 8
    CUtlVector< sAcquireHistory > m_vecAbilitySkillHistory; // offset 0x20F8, size 0x18, align 8
    CUtlVector< sAcquireHistory > m_vecNeutralItemEquippedHistory; // offset 0x2110, size 0x18, align 8
    char _pad_2128[0x8]; // offset 0x2128
    CUtlVector< CHandle< CDOTA_BaseNPC_Hero > > m_vecExpiredIllusions; // offset 0x2130, size 0x18, align 8
    char _pad_2148[0x4]; // offset 0x2148
    float32 m_flLastTimeLookedAtByDirector; // offset 0x214C, size 0x4, align 4
};
