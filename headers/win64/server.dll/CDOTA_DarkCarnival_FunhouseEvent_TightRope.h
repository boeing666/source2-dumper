#pragma once

class CDOTA_DarkCarnival_FunhouseEvent_TightRope : public CDOTA_DarkCarnival_FunhouseLogicEntityEventRound /*0x0*/  // sizeof 0x670, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x520]; // offset 0x0
    float32 m_flTimeLeft; // offset 0x520, size 0x4, align 4
    GameTime_t m_flRoundStartTime; // offset 0x524, size 0x4, align 255
    int32 m_nGoldCoinsThrown; // offset 0x528, size 0x4, align 4
    int32 m_nAttributeTomesThrown; // offset 0x52C, size 0x4, align 4
    bool m_bLifeSpawnTimesRolled; // offset 0x530, size 0x1, align 1
    char _pad_0531[0x4F]; // offset 0x531
    CHandle< CDOTA_DarkCarnival_Logic_Airlock > m_hAirlock; // offset 0x580, size 0x4, align 4
    char _pad_0584[0x2C]; // offset 0x584
    int32 m_nGoldCoinsCaught; // offset 0x5B0, size 0x4, align 4
    int32 m_nGoldCoinGoldEarned; // offset 0x5B4, size 0x4, align 4
    bool m_bDebugDaggersEnabled; // offset 0x5B8, size 0x1, align 1
    char _pad_05B9[0x7]; // offset 0x5B9
    CUtlVectorEmbeddedNetworkVar< DarkCarnivalTightRopeSegment_t > m_vecRopes; // offset 0x5C0, size 0x68, align 8
    CNetworkUtlVectorBase< int32 > m_vecWalkerState; // offset 0x628, size 0x18, align 8
    CNetworkUtlVectorBase< int32 > m_vecWalkerLives; // offset 0x640, size 0x18, align 8
    CNetworkUtlVectorBase< int32 > m_vecCoinGold; // offset 0x658, size 0x18, align 8
};
