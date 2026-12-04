#pragma once

struct DarkCarnivalOptionalObjectiveEscort_t  // sizeof 0x28, align 0xFF [vtable trivial_dtor] (server)
{
    char _pad_0000[0x8]; // offset 0x0
    float32 m_flProgress; // offset 0x8, size 0x4, align 4
    int32 m_nWaypointsCompleted; // offset 0xC, size 0x4, align 4
    int32 m_nWaypointsTotal; // offset 0x10, size 0x4, align 4
    bool m_bWorkingAtWaypoint; // offset 0x14, size 0x1, align 1
    char _pad_0015[0x3]; // offset 0x15
    int32 m_nLeaderPlayerID; // offset 0x18, size 0x4, align 4
    uint32 m_unCrystalsMinedMask; // offset 0x1C, size 0x4, align 4
    int32 m_nMiningCrystal; // offset 0x20, size 0x4, align 4
    float32 m_flMiningProgress; // offset 0x24, size 0x4, align 4
};
