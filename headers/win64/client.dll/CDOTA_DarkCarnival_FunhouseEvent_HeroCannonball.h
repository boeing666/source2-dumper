#pragma once

class CDOTA_DarkCarnival_FunhouseEvent_HeroCannonball : public CDOTA_DarkCarnival_FunhouseLogicEntityEventRound /*0x0*/  // sizeof 0x6E8, align 0x8 [vtable] (client)
{
public:
    char _pad_0000[0x670]; // offset 0x0
    C_NetworkUtlVectorBase< int32 > m_vecPlayerState; // offset 0x670, size 0x18, align 8
    C_NetworkUtlVectorBase< int32 > m_vecPoints; // offset 0x688, size 0x18, align 8
    C_NetworkUtlVectorBase< int32 > m_vecNormalTargetsHit; // offset 0x6A0, size 0x18, align 8
    C_NetworkUtlVectorBase< int32 > m_vecGoldenTargetsHit; // offset 0x6B8, size 0x18, align 8
    C_NetworkUtlVectorBase< int32 > m_vecRedTargetsHit; // offset 0x6D0, size 0x18, align 8
};
