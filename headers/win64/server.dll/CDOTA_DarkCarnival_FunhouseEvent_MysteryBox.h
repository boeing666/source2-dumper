#pragma once

class CDOTA_DarkCarnival_FunhouseEvent_MysteryBox : public CDOTA_DarkCarnival_FunhouseLogicEntityEventRound /*0x0*/  // sizeof 0x630, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x520]; // offset 0x0
    float32 m_flTimeLeft; // offset 0x520, size 0x4, align 4
    char _pad_0524[0x8]; // offset 0x524
    GameTime_t m_flNextStepTime; // offset 0x52C, size 0x4, align 255
    GameTime_t m_flRememberNotificationTime; // offset 0x530, size 0x4, align 255
    int32 m_nShufflesLeft; // offset 0x534, size 0x4, align 4
    bool m_bShuffleInFlight; // offset 0x538, size 0x1, align 1
    char _pad_0539[0xC7]; // offset 0x539
    CHandle< CDOTA_BaseNPC > m_hConfigThinker; // offset 0x600, size 0x4, align 4
    CHandle< CDOTA_DarkCarnival_Logic_Airlock > m_hAirlock; // offset 0x604, size 0x4, align 4
    int32 m_nGoldEarned; // offset 0x608, size 0x4, align 4
    int32 m_nPhase; // offset 0x60C, size 0x4, align 4
    int32 m_nCoinsFound; // offset 0x610, size 0x4, align 4
    char _pad_0614[0x4]; // offset 0x614
    CNetworkUtlVectorBase< int32 > m_vecGoldFound; // offset 0x618, size 0x18, align 8
};
