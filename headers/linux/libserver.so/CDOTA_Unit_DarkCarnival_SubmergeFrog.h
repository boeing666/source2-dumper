#pragma once

class CDOTA_Unit_DarkCarnival_SubmergeFrog : public CDOTA_BaseNPC_CreatureDC /*0x0*/  // sizeof 0x1EE0, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x1EC0]; // offset 0x0
    GameTime_t m_flTimeSawFirstHero; // offset 0x1EC0, size 0x4, align 255
    GameTime_t m_flTimeOfLastBurrow; // offset 0x1EC4, size 0x4, align 255
    float32 m_flTimeBeforeFirstBurrow; // offset 0x1EC8, size 0x4, align 4
    bool m_bSawFirstHero; // offset 0x1ECC, size 0x1, align 1
    bool m_bHasBurrowed; // offset 0x1ECD, size 0x1, align 1
    bool m_bHasEmergeGoalPos; // offset 0x1ECE, size 0x1, align 1
    char _pad_1ECF[0x1]; // offset 0x1ECF
    VectorWS m_vEmergeGoalPos; // offset 0x1ED0, size 0xC, align 4
    CHandle< CDOTA_BaseNPC > m_hEmergeTarget; // offset 0x1EDC, size 0x4, align 4
};
