#pragma once

class CDOTA_DarkCarnival_FunhouseEvent_HeroCannonball : public CDOTA_DarkCarnival_FunhouseLogicEntityEventRound /*0x0*/  // sizeof 0x8D0, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x7F8]; // offset 0x0
    float32 m_flTimeLeft; // offset 0x7F8, size 0x4, align 4
    bool m_bCannonsArmed; // offset 0x7FC, size 0x1, align 1
    char _pad_07FD[0x4B]; // offset 0x7FD
    CHandle< CTriggerMultiple > m_hArenaBounds; // offset 0x848, size 0x4, align 4
    CHandle< CBaseEntity > m_hRespawnPoint; // offset 0x84C, size 0x4, align 4
    CHandle< CDOTA_BaseNPC > m_hConfigThinker; // offset 0x850, size 0x4, align 4
    CHandle< CDOTA_DarkCarnival_Logic_Airlock > m_hAirlock; // offset 0x854, size 0x4, align 4
    CNetworkUtlVectorBase< int32 > m_vecPlayerState; // offset 0x858, size 0x18, align 8
    CNetworkUtlVectorBase< int32 > m_vecPoints; // offset 0x870, size 0x18, align 8
    CNetworkUtlVectorBase< int32 > m_vecNormalTargetsHit; // offset 0x888, size 0x18, align 8
    CNetworkUtlVectorBase< int32 > m_vecGoldenTargetsHit; // offset 0x8A0, size 0x18, align 8
    CNetworkUtlVectorBase< int32 > m_vecRedTargetsHit; // offset 0x8B8, size 0x18, align 8
};
