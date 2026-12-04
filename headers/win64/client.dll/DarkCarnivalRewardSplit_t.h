#pragma once

struct DarkCarnivalRewardSplit_t  // sizeof 0xC, align 0x4 [trivial_dtor] (client) {MGetKV3ClassDefaults}
{
    int32 m_nEndOfRoundPct; // offset 0x0, size 0x4, align 4 | MPropertyDescription
    int32 m_nKillsPct; // offset 0x4, size 0x4, align 4 | MPropertyDescription
    int32 m_nStarsPct; // offset 0x8, size 0x4, align 4 | MPropertyDescription
};
