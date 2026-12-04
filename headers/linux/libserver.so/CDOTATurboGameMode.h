#pragma once

class CDOTATurboGameMode : public CDOTABaseGameMode /*0x0*/  // sizeof 0xE10, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0xD78]; // offset 0x0
    int32 m_nHighestLevelInCurrentGame; // offset 0xD78, size 0x4, align 4
    char _pad_0D7C[0x34]; // offset 0xD7C
    CUtlVector< float32 > m_ExtraMeleeCreepTimes; // offset 0xDB0, size 0x18, align 8
    CUtlVector< float32 > m_ExtraRangedCreepTimes; // offset 0xDC8, size 0x18, align 8
    CUtlVector< float32 > m_ExtraSiegeCreepTimes; // offset 0xDE0, size 0x18, align 8
    int32 m_nExtraGoldPerWave; // offset 0xDF8, size 0x4, align 4
    int32 m_nExtraXPPerWave; // offset 0xDFC, size 0x4, align 4
    float32 m_flNextRewardDistributionTime; // offset 0xE00, size 0x4, align 4
    float32 m_flNextWaveRecalculationTime; // offset 0xE04, size 0x4, align 4
    bool m_bInOvertime; // offset 0xE08, size 0x1, align 1
    bool m_bDistributingPassiveGoldAndXp; // offset 0xE09, size 0x1, align 1
    char _pad_0E0A[0x6]; // offset 0xE0A
};
