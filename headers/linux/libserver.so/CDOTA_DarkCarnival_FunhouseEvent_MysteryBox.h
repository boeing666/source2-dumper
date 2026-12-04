#pragma once

class CDOTA_DarkCarnival_FunhouseEvent_MysteryBox : public CDOTA_DarkCarnival_FunhouseLogicEntityEventRound /*0x0*/  // sizeof 0x908, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x7F8]; // offset 0x0
    float32 m_flTimeLeft; // offset 0x7F8, size 0x4, align 4
    char _pad_07FC[0x8]; // offset 0x7FC
    GameTime_t m_flNextStepTime; // offset 0x804, size 0x4, align 255
    GameTime_t m_flRememberNotificationTime; // offset 0x808, size 0x4, align 255
    int32 m_nShufflesLeft; // offset 0x80C, size 0x4, align 4
    bool m_bShuffleInFlight; // offset 0x810, size 0x1, align 1
    char _pad_0811[0xC7]; // offset 0x811
    CHandle< CDOTA_BaseNPC > m_hConfigThinker; // offset 0x8D8, size 0x4, align 4
    CHandle< CDOTA_DarkCarnival_Logic_Airlock > m_hAirlock; // offset 0x8DC, size 0x4, align 4
    int32 m_nGoldEarned; // offset 0x8E0, size 0x4, align 4
    int32 m_nPhase; // offset 0x8E4, size 0x4, align 4
    int32 m_nCoinsFound; // offset 0x8E8, size 0x4, align 4
    char _pad_08EC[0x4]; // offset 0x8EC
    CNetworkUtlVectorBase< int32 > m_vecGoldFound; // offset 0x8F0, size 0x18, align 8
};
