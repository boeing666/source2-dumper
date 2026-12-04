#pragma once

class CDOTA_DarkCarnival_FunhouseEvent_RollingGlobe : public CDOTA_DarkCarnival_FunhouseLogicEntityEventRound /*0x0*/  // sizeof 0x8F0, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x7F8]; // offset 0x0
    float32 m_flTimeLeft; // offset 0x7F8, size 0x4, align 4
    GameTime_t m_flRoundStartTime; // offset 0x7FC, size 0x4, align 255
    GameTime_t m_flRollTime; // offset 0x800, size 0x4, align 255
    GameTime_t m_flNextDropTime; // offset 0x804, size 0x4, align 255
    GameTime_t m_flNextWindTime; // offset 0x808, size 0x4, align 255
    GameTime_t m_flWindStartTime; // offset 0x80C, size 0x4, align 255
    GameTime_t m_flWindEndTime; // offset 0x810, size 0x4, align 255
    bool m_bWindActive; // offset 0x814, size 0x1, align 1
    char _pad_0815[0x3]; // offset 0x815
    Vector m_vWind; // offset 0x818, size 0xC, align 4
    ParticleIndex_t m_nWindFX; // offset 0x824, size 0x4, align 255
    char _pad_0828[0x48]; // offset 0x828
    int32 m_nAttributeTomesDropped; // offset 0x870, size 0x4, align 4
    bool m_bLifeSpawnTimesRolled; // offset 0x874, size 0x1, align 1
    char _pad_0875[0x1B]; // offset 0x875
    CHandle< CTriggerMultiple > m_hArenaBounds; // offset 0x890, size 0x4, align 4
    CHandle< CDOTA_BaseNPC > m_hConfigThinker; // offset 0x894, size 0x4, align 4
    CHandle< CDOTA_DarkCarnival_Logic_Airlock > m_hAirlock; // offset 0x898, size 0x4, align 4
    char _pad_089C[0x4]; // offset 0x89C
    CUtlVector< PlayerID_t > m_vecBombVictims; // offset 0x8A0, size 0x18, align 8
    int32 m_nGoldCoinsCaught; // offset 0x8B8, size 0x4, align 4
    int32 m_nGoldCoinGoldEarned; // offset 0x8BC, size 0x4, align 4
    CNetworkUtlVectorBase< int32 > m_vecRiderState; // offset 0x8C0, size 0x18, align 8
    CNetworkUtlVectorBase< int32 > m_vecCoinsCaught; // offset 0x8D8, size 0x18, align 8
};
