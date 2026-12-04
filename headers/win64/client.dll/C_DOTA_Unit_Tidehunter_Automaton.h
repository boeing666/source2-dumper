#pragma once

class C_DOTA_Unit_Tidehunter_Automaton : public C_DOTA_BaseNPC_CreatureDCBoss /*0x0*/  // sizeof 0x1BB0, align 0x8 [vtable] (client)
{
public:
    char _pad_0000[0x1B98]; // offset 0x0
    int32 m_nCurPhase; // offset 0x1B98, size 0x4, align 4
    int32 m_nCurPattern; // offset 0x1B9C, size 0x4, align 4
    int32 m_nPhaseTimerPattern; // offset 0x1BA0, size 0x4, align 4
    int32 m_nPhaseTimerPhase; // offset 0x1BA4, size 0x4, align 4
    GameTime_t m_flPhaseStartTime; // offset 0x1BA8, size 0x4, align 255
    char _pad_1BAC[0x4]; // offset 0x1BAC
};
