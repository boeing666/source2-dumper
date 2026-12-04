#pragma once

class CDOTA_DarkCarnival_FunhouseEvent_PlayerBattleArena : public CDOTA_DarkCarnival_FunhouseLogicEntityEventRound /*0x0*/  // sizeof 0x6B8, align 0x8 [vtable] (client)
{
public:
    char _pad_0000[0x670]; // offset 0x0
    C_NetworkUtlVectorBase< int32 > m_vecKills; // offset 0x670, size 0x18, align 8
    C_NetworkUtlVectorBase< int32 > m_vecDeaths; // offset 0x688, size 0x18, align 8
    C_NetworkUtlVectorBase< int32 > m_vecGoldDropped; // offset 0x6A0, size 0x18, align 8
};
