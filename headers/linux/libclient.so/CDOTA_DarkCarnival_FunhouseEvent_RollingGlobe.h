#pragma once

class CDOTA_DarkCarnival_FunhouseEvent_RollingGlobe : public CDOTA_DarkCarnival_FunhouseLogicEntityEventRound /*0x0*/  // sizeof 0x818, align 0x8 [vtable] (client)
{
public:
    char _pad_0000[0x7E8]; // offset 0x0
    C_NetworkUtlVectorBase< int32 > m_vecRiderState; // offset 0x7E8, size 0x18, align 8
    C_NetworkUtlVectorBase< int32 > m_vecCoinsCaught; // offset 0x800, size 0x18, align 8
};
