#pragma once

class CDOTA_DarkCarnival_FunhouseEvent_UnicycleRace : public CDOTA_DarkCarnival_FunhouseLogicEntityEventRound /*0x0*/  // sizeof 0x910, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x7F8]; // offset 0x0
    float32 m_flTimeLeft; // offset 0x7F8, size 0x4, align 4
    bool m_bAirlifting; // offset 0x7FC, size 0x1, align 1
    char _pad_07FD[0x3]; // offset 0x7FD
    float32 m_flAirliftTimeLeft; // offset 0x800, size 0x4, align 4
    char _pad_0804[0x20]; // offset 0x804
    GameTime_t m_flNextIntroStepTime; // offset 0x824, size 0x4, align 255
    CHandle< CDOTA_BaseNPC > m_hIntroLookAt; // offset 0x828, size 0x4, align 4
    char _pad_082C[0x34]; // offset 0x82C
    CHandle< CDOTA_DarkCarnival_Logic_Airlock > m_hAirlock; // offset 0x860, size 0x4, align 4
    CHandle< CDOTA_BaseNPC > m_hConfigThinker; // offset 0x864, size 0x4, align 4
    char _pad_0868[0x30]; // offset 0x868
    int32 m_nDropStartCorner; // offset 0x898, size 0x4, align 4
    char _pad_089C[0x34]; // offset 0x89C
    int32 m_nGoldCoinsCollected; // offset 0x8D0, size 0x4, align 4
    int32 m_nGoldCoinGoldEarned; // offset 0x8D4, size 0x4, align 4
    int32 m_nLapsCompleted; // offset 0x8D8, size 0x4, align 4
    char _pad_08DC[0x4]; // offset 0x8DC
    CNetworkUtlVectorBase< int32 > m_vecRaceScore; // offset 0x8E0, size 0x18, align 8
    CNetworkUtlVectorBase< int32 > m_vecGoldEarned; // offset 0x8F8, size 0x18, align 8
};
