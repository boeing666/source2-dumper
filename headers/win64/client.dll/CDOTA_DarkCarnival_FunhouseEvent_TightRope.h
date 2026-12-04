#pragma once

class CDOTA_DarkCarnival_FunhouseEvent_TightRope : public CDOTA_DarkCarnival_FunhouseLogicEntityEventRound /*0x0*/  // sizeof 0x728, align 0x8 [vtable] (client)
{
public:
    char _pad_0000[0x670]; // offset 0x0
    bool m_bDebugDaggersEnabled; // offset 0x670, size 0x1, align 1
    char _pad_0671[0x7]; // offset 0x671
    C_UtlVectorEmbeddedNetworkVar< DarkCarnivalTightRopeSegment_t > m_vecRopes; // offset 0x678, size 0x68, align 8
    C_NetworkUtlVectorBase< int32 > m_vecWalkerState; // offset 0x6E0, size 0x18, align 8
    C_NetworkUtlVectorBase< int32 > m_vecWalkerLives; // offset 0x6F8, size 0x18, align 8
    C_NetworkUtlVectorBase< int32 > m_vecCoinGold; // offset 0x710, size 0x18, align 8
};
