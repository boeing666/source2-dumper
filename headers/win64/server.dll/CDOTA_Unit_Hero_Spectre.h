#pragma once

class CDOTA_Unit_Hero_Spectre : public CDOTA_BaseNPC_Hero /*0x0*/  // sizeof 0x2158, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x2148]; // offset 0x0
    bool m_bArcanaKillstreakCompleted; // offset 0x2148, size 0x1, align 1
    uint8 m_unCurrentArcanaKillStreak; // offset 0x2149, size 0x1, align 1
    uint8 m_unBestArcanaKillStreak; // offset 0x214A, size 0x1, align 1
    char _pad_214B[0x1]; // offset 0x214B
    PlayerID_t m_nVictimPlayerID; // offset 0x214C, size 0x4, align 255
    bool m_bArcanaKillstreakRecordBroken; // offset 0x2150, size 0x1, align 1
    char _pad_2151[0x7]; // offset 0x2151
};
