#pragma once

class CDOTATurboGameMode : public CDOTABaseGameMode /*0x0*/  // sizeof 0xB30, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0xA98]; // offset 0x0
    int32 m_nHighestLevelInCurrentGame; // offset 0xA98, size 0x4, align 4
    char _pad_0A9C[0x34]; // offset 0xA9C
    CUtlVector< float32 > m_ExtraMeleeCreepTimes; // offset 0xAD0, size 0x18, align 8
    CUtlVector< float32 > m_ExtraRangedCreepTimes; // offset 0xAE8, size 0x18, align 8
    CUtlVector< float32 > m_ExtraSiegeCreepTimes; // offset 0xB00, size 0x18, align 8
    int32 m_nExtraGoldPerWave; // offset 0xB18, size 0x4, align 4
    int32 m_nExtraXPPerWave; // offset 0xB1C, size 0x4, align 4
    float32 m_flNextRewardDistributionTime; // offset 0xB20, size 0x4, align 4
    float32 m_flNextWaveRecalculationTime; // offset 0xB24, size 0x4, align 4
    bool m_bInOvertime; // offset 0xB28, size 0x1, align 1
    bool m_bDistributingPassiveGoldAndXp; // offset 0xB29, size 0x1, align 1
    char _pad_0B2A[0x6]; // offset 0xB2A
};
