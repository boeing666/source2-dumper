#pragma once

class CDOTA_DarkCarnival_FunhouseEvent_UnicycleRace : public CDOTA_DarkCarnival_FunhouseLogicEntityEventRound /*0x0*/  // sizeof 0x6A0, align 0x8 [vtable] (client)
{
public:
    char _pad_0000[0x670]; // offset 0x0
    C_NetworkUtlVectorBase< int32 > m_vecRaceScore; // offset 0x670, size 0x18, align 8
    C_NetworkUtlVectorBase< int32 > m_vecGoldEarned; // offset 0x688, size 0x18, align 8
};
