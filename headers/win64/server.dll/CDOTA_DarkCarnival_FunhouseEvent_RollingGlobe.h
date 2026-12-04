#pragma once

class CDOTA_DarkCarnival_FunhouseEvent_RollingGlobe : public CDOTA_DarkCarnival_FunhouseLogicEntityEventRound /*0x0*/  // sizeof 0x618, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x520]; // offset 0x0
    float32 m_flTimeLeft; // offset 0x520, size 0x4, align 4
    GameTime_t m_flRoundStartTime; // offset 0x524, size 0x4, align 255
    GameTime_t m_flRollTime; // offset 0x528, size 0x4, align 255
    GameTime_t m_flNextDropTime; // offset 0x52C, size 0x4, align 255
    GameTime_t m_flNextWindTime; // offset 0x530, size 0x4, align 255
    GameTime_t m_flWindStartTime; // offset 0x534, size 0x4, align 255
    GameTime_t m_flWindEndTime; // offset 0x538, size 0x4, align 255
    bool m_bWindActive; // offset 0x53C, size 0x1, align 1
    char _pad_053D[0x3]; // offset 0x53D
    Vector m_vWind; // offset 0x540, size 0xC, align 4
    ParticleIndex_t m_nWindFX; // offset 0x54C, size 0x4, align 255
    char _pad_0550[0x48]; // offset 0x550
    int32 m_nAttributeTomesDropped; // offset 0x598, size 0x4, align 4
    bool m_bLifeSpawnTimesRolled; // offset 0x59C, size 0x1, align 1
    char _pad_059D[0x1B]; // offset 0x59D
    CHandle< CTriggerMultiple > m_hArenaBounds; // offset 0x5B8, size 0x4, align 4
    CHandle< CDOTA_BaseNPC > m_hConfigThinker; // offset 0x5BC, size 0x4, align 4
    CHandle< CDOTA_DarkCarnival_Logic_Airlock > m_hAirlock; // offset 0x5C0, size 0x4, align 4
    char _pad_05C4[0x4]; // offset 0x5C4
    CUtlVector< PlayerID_t > m_vecBombVictims; // offset 0x5C8, size 0x18, align 8
    int32 m_nGoldCoinsCaught; // offset 0x5E0, size 0x4, align 4
    int32 m_nGoldCoinGoldEarned; // offset 0x5E4, size 0x4, align 4
    CNetworkUtlVectorBase< int32 > m_vecRiderState; // offset 0x5E8, size 0x18, align 8
    CNetworkUtlVectorBase< int32 > m_vecCoinsCaught; // offset 0x600, size 0x18, align 8
};
