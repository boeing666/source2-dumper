#pragma once

class CDOTA_Unit_Tidehunter_Automaton : public CDOTA_BaseNPC_CreatureDCBoss /*0x0*/  // sizeof 0x1C60, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x1C48]; // offset 0x0
    int32 m_nCurPhase; // offset 0x1C48, size 0x4, align 4
    int32 m_nCurPattern; // offset 0x1C4C, size 0x4, align 4
    int32 m_nPhaseTimerPattern; // offset 0x1C50, size 0x4, align 4
    int32 m_nPhaseTimerPhase; // offset 0x1C54, size 0x4, align 4
    GameTime_t m_flPhaseStartTime; // offset 0x1C58, size 0x4, align 255
    char _pad_1C5C[0x4]; // offset 0x1C5C
};
