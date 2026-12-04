#pragma once

class CDOTA_DarkCarnival_FunhouseEvent_PlayerBattleArena : public CDOTA_DarkCarnival_FunhouseLogicEntityEventRound /*0x0*/  // sizeof 0x968, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x7F8]; // offset 0x0
    float32 m_flTimeLeft; // offset 0x7F8, size 0x4, align 4
    float32 m_flNextBreakableTime; // offset 0x7FC, size 0x4, align 4
    bool m_bLastLife; // offset 0x800, size 0x1, align 1
    bool m_bLastLifeDrainApplied; // offset 0x801, size 0x1, align 1
    char _pad_0802[0x2]; // offset 0x802
    GameTime_t m_flLastLifeStartTime; // offset 0x804, size 0x4, align 255
    GameTime_t m_flFightStartTime; // offset 0x808, size 0x4, align 255
    bool m_bCombatantsSplit; // offset 0x80C, size 0x1, align 1
    char _pad_080D[0x6B]; // offset 0x80D
    int32 m_nGoldDropped; // offset 0x878, size 0x4, align 4
    char _pad_087C[0x5C]; // offset 0x87C
    CUtlVector< CHandle< CDOTA_BaseNPC > > m_vecIntroHeroes; // offset 0x8D8, size 0x18, align 8
    int32 m_nIntroHeroIndex; // offset 0x8F0, size 0x4, align 4
    GameTime_t m_flIntroHeroEndTime; // offset 0x8F4, size 0x4, align 255
    CHandle< CDOTA_DarkCarnival_Logic_Airlock > m_hAirlock; // offset 0x8F8, size 0x4, align 4
    CHandle< CTriggerMultiple > m_hArenaBounds; // offset 0x8FC, size 0x4, align 4
    CHandle< CDOTA_BaseNPC > m_hConfigThinker; // offset 0x900, size 0x4, align 4
    char _pad_0904[0x4]; // offset 0x904
    CUtlVector< CHandle< CDOTA_SimpleObstruction > > m_vecArenaBlockers; // offset 0x908, size 0x18, align 8
    CNetworkUtlVectorBase< int32 > m_vecKills; // offset 0x920, size 0x18, align 8
    CNetworkUtlVectorBase< int32 > m_vecDeaths; // offset 0x938, size 0x18, align 8
    CNetworkUtlVectorBase< int32 > m_vecGoldDropped; // offset 0x950, size 0x18, align 8
};
