#pragma once

class CDOTANewPlayerPoolGameMode : public CDOTABaseGameMode /*0x0*/  // sizeof 0xE00, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0xD60]; // offset 0x0
    int32 m_nHighestLevelInCurrentGame; // offset 0xD60, size 0x4, align 4
    char _pad_0D64[0x4C]; // offset 0xD64
    CUtlVector< float32 > m_ExtraMeleeCreepTimes; // offset 0xDB0, size 0x18, align 8
    CUtlVector< float32 > m_ExtraRangedCreepTimes; // offset 0xDC8, size 0x18, align 8
    CUtlVector< float32 > m_ExtraSiegeCreepTimes; // offset 0xDE0, size 0x18, align 8
    bool m_bInOvertime; // offset 0xDF8, size 0x1, align 1
    char _pad_0DF9[0x7]; // offset 0xDF9
};
