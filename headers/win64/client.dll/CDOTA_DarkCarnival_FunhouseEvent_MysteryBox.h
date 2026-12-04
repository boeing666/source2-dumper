#pragma once

class CDOTA_DarkCarnival_FunhouseEvent_MysteryBox : public CDOTA_DarkCarnival_FunhouseLogicEntityEventRound /*0x0*/  // sizeof 0x690, align 0x8 [vtable] (client)
{
public:
    char _pad_0000[0x670]; // offset 0x0
    int32 m_nPhase; // offset 0x670, size 0x4, align 4
    int32 m_nCoinsFound; // offset 0x674, size 0x4, align 4
    C_NetworkUtlVectorBase< int32 > m_vecGoldFound; // offset 0x678, size 0x18, align 8
};
