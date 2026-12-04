#pragma once

class CDOTA_Unit_Pugna_Automaton : public CDOTA_BaseNPC_CreatureDC /*0x0*/  // sizeof 0x1C10, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x1C00]; // offset 0x0
    int32 m_nLifeDrainStage; // offset 0x1C00, size 0x4, align 4
    bool m_bAppliedInitialCooldowns; // offset 0x1C04, size 0x1, align 1
    bool m_bActivated; // offset 0x1C05, size 0x1, align 1
    char _pad_1C06[0x2]; // offset 0x1C06
    float32 m_flDamageTowardSwapCooldown; // offset 0x1C08, size 0x4, align 4
    char _pad_1C0C[0x4]; // offset 0x1C0C
};
