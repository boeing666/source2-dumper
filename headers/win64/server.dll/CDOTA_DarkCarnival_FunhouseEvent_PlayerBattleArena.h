#pragma once

class CDOTA_DarkCarnival_FunhouseEvent_PlayerBattleArena : public CDOTA_DarkCarnival_FunhouseLogicEntityEventRound /*0x0*/  // sizeof 0x690, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x520]; // offset 0x0
    float32 m_flTimeLeft; // offset 0x520, size 0x4, align 4
    float32 m_flNextBreakableTime; // offset 0x524, size 0x4, align 4
    bool m_bLastLife; // offset 0x528, size 0x1, align 1
    bool m_bLastLifeDrainApplied; // offset 0x529, size 0x1, align 1
    char _pad_052A[0x2]; // offset 0x52A
    GameTime_t m_flLastLifeStartTime; // offset 0x52C, size 0x4, align 255
    GameTime_t m_flFightStartTime; // offset 0x530, size 0x4, align 255
    bool m_bCombatantsSplit; // offset 0x534, size 0x1, align 1
    char _pad_0535[0x6B]; // offset 0x535
    int32 m_nGoldDropped; // offset 0x5A0, size 0x4, align 4
    char _pad_05A4[0x5C]; // offset 0x5A4
    CUtlVector< CHandle< CDOTA_BaseNPC > > m_vecIntroHeroes; // offset 0x600, size 0x18, align 8
    int32 m_nIntroHeroIndex; // offset 0x618, size 0x4, align 4
    GameTime_t m_flIntroHeroEndTime; // offset 0x61C, size 0x4, align 255
    CHandle< CDOTA_DarkCarnival_Logic_Airlock > m_hAirlock; // offset 0x620, size 0x4, align 4
    CHandle< CTriggerMultiple > m_hArenaBounds; // offset 0x624, size 0x4, align 4
    CHandle< CDOTA_BaseNPC > m_hConfigThinker; // offset 0x628, size 0x4, align 4
    char _pad_062C[0x4]; // offset 0x62C
    CUtlVector< CHandle< CDOTA_SimpleObstruction > > m_vecArenaBlockers; // offset 0x630, size 0x18, align 8
    CNetworkUtlVectorBase< int32 > m_vecKills; // offset 0x648, size 0x18, align 8
    CNetworkUtlVectorBase< int32 > m_vecDeaths; // offset 0x660, size 0x18, align 8
    CNetworkUtlVectorBase< int32 > m_vecGoldDropped; // offset 0x678, size 0x18, align 8
};
