#pragma once

class CDOTA_DarkCarnival_FunhouseEvent_UnicycleRace : public CDOTA_DarkCarnival_FunhouseLogicEntityEventRound /*0x0*/  // sizeof 0x638, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x520]; // offset 0x0
    float32 m_flTimeLeft; // offset 0x520, size 0x4, align 4
    bool m_bAirlifting; // offset 0x524, size 0x1, align 1
    char _pad_0525[0x3]; // offset 0x525
    float32 m_flAirliftTimeLeft; // offset 0x528, size 0x4, align 4
    char _pad_052C[0x20]; // offset 0x52C
    GameTime_t m_flNextIntroStepTime; // offset 0x54C, size 0x4, align 255
    CHandle< CDOTA_BaseNPC > m_hIntroLookAt; // offset 0x550, size 0x4, align 4
    char _pad_0554[0x34]; // offset 0x554
    CHandle< CDOTA_DarkCarnival_Logic_Airlock > m_hAirlock; // offset 0x588, size 0x4, align 4
    CHandle< CDOTA_BaseNPC > m_hConfigThinker; // offset 0x58C, size 0x4, align 4
    char _pad_0590[0x30]; // offset 0x590
    int32 m_nDropStartCorner; // offset 0x5C0, size 0x4, align 4
    char _pad_05C4[0x34]; // offset 0x5C4
    int32 m_nGoldCoinsCollected; // offset 0x5F8, size 0x4, align 4
    int32 m_nGoldCoinGoldEarned; // offset 0x5FC, size 0x4, align 4
    int32 m_nLapsCompleted; // offset 0x600, size 0x4, align 4
    char _pad_0604[0x4]; // offset 0x604
    CNetworkUtlVectorBase< int32 > m_vecRaceScore; // offset 0x608, size 0x18, align 8
    CNetworkUtlVectorBase< int32 > m_vecGoldEarned; // offset 0x620, size 0x18, align 8
};
