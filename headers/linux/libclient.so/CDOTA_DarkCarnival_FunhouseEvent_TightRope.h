#pragma once

class CDOTA_DarkCarnival_FunhouseEvent_TightRope : public CDOTA_DarkCarnival_FunhouseLogicEntityEventRound /*0x0*/  // sizeof 0x8A0, align 0x8 [vtable] (client)
{
public:
    char _pad_0000[0x7E8]; // offset 0x0
    bool m_bDebugDaggersEnabled; // offset 0x7E8, size 0x1, align 1
    char _pad_07E9[0x7]; // offset 0x7E9
    C_UtlVectorEmbeddedNetworkVar< DarkCarnivalTightRopeSegment_t > m_vecRopes; // offset 0x7F0, size 0x68, align 8
    C_NetworkUtlVectorBase< int32 > m_vecWalkerState; // offset 0x858, size 0x18, align 8
    C_NetworkUtlVectorBase< int32 > m_vecWalkerLives; // offset 0x870, size 0x18, align 8
    C_NetworkUtlVectorBase< int32 > m_vecCoinGold; // offset 0x888, size 0x18, align 8
};
