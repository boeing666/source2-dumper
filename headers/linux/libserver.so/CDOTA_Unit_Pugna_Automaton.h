#pragma once

class CDOTA_Unit_Pugna_Automaton : public CDOTA_BaseNPC_CreatureDC /*0x0*/  // sizeof 0x1EE8, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x1ED8]; // offset 0x0
    int32 m_nLifeDrainStage; // offset 0x1ED8, size 0x4, align 4
    bool m_bAppliedInitialCooldowns; // offset 0x1EDC, size 0x1, align 1
    bool m_bActivated; // offset 0x1EDD, size 0x1, align 1
    char _pad_1EDE[0x2]; // offset 0x1EDE
    float32 m_flDamageTowardSwapCooldown; // offset 0x1EE0, size 0x4, align 4
    char _pad_1EE4[0x4]; // offset 0x1EE4
};
