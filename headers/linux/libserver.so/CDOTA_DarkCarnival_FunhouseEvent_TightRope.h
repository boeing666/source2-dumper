#pragma once

class CDOTA_DarkCarnival_FunhouseEvent_TightRope : public CDOTA_DarkCarnival_FunhouseLogicEntityEventRound /*0x0*/  // sizeof 0x948, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x7F8]; // offset 0x0
    float32 m_flTimeLeft; // offset 0x7F8, size 0x4, align 4
    GameTime_t m_flRoundStartTime; // offset 0x7FC, size 0x4, align 255
    int32 m_nGoldCoinsThrown; // offset 0x800, size 0x4, align 4
    int32 m_nAttributeTomesThrown; // offset 0x804, size 0x4, align 4
    bool m_bLifeSpawnTimesRolled; // offset 0x808, size 0x1, align 1
    char _pad_0809[0x4F]; // offset 0x809
    CHandle< CDOTA_DarkCarnival_Logic_Airlock > m_hAirlock; // offset 0x858, size 0x4, align 4
    char _pad_085C[0x2C]; // offset 0x85C
    int32 m_nGoldCoinsCaught; // offset 0x888, size 0x4, align 4
    int32 m_nGoldCoinGoldEarned; // offset 0x88C, size 0x4, align 4
    bool m_bDebugDaggersEnabled; // offset 0x890, size 0x1, align 1
    char _pad_0891[0x7]; // offset 0x891
    CUtlVectorEmbeddedNetworkVar< DarkCarnivalTightRopeSegment_t > m_vecRopes; // offset 0x898, size 0x68, align 8
    CNetworkUtlVectorBase< int32 > m_vecWalkerState; // offset 0x900, size 0x18, align 8
    CNetworkUtlVectorBase< int32 > m_vecWalkerLives; // offset 0x918, size 0x18, align 8
    CNetworkUtlVectorBase< int32 > m_vecCoinGold; // offset 0x930, size 0x18, align 8
};
