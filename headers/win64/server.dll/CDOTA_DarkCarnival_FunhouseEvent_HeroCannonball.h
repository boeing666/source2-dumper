#pragma once

class CDOTA_DarkCarnival_FunhouseEvent_HeroCannonball : public CDOTA_DarkCarnival_FunhouseLogicEntityEventRound /*0x0*/  // sizeof 0x5F8, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x520]; // offset 0x0
    float32 m_flTimeLeft; // offset 0x520, size 0x4, align 4
    bool m_bCannonsArmed; // offset 0x524, size 0x1, align 1
    char _pad_0525[0x4B]; // offset 0x525
    CHandle< CTriggerMultiple > m_hArenaBounds; // offset 0x570, size 0x4, align 4
    CHandle< CBaseEntity > m_hRespawnPoint; // offset 0x574, size 0x4, align 4
    CHandle< CDOTA_BaseNPC > m_hConfigThinker; // offset 0x578, size 0x4, align 4
    CHandle< CDOTA_DarkCarnival_Logic_Airlock > m_hAirlock; // offset 0x57C, size 0x4, align 4
    CNetworkUtlVectorBase< int32 > m_vecPlayerState; // offset 0x580, size 0x18, align 8
    CNetworkUtlVectorBase< int32 > m_vecPoints; // offset 0x598, size 0x18, align 8
    CNetworkUtlVectorBase< int32 > m_vecNormalTargetsHit; // offset 0x5B0, size 0x18, align 8
    CNetworkUtlVectorBase< int32 > m_vecGoldenTargetsHit; // offset 0x5C8, size 0x18, align 8
    CNetworkUtlVectorBase< int32 > m_vecRedTargetsHit; // offset 0x5E0, size 0x18, align 8
};
