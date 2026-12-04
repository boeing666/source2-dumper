#pragma once

class CDOTA_Ability_DarkCarnival_TideAutomaton_AnchorSmash : public CDOTABaseAbility /*0x0*/  // sizeof 0x590, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x580]; // offset 0x0
    float32 m_flAccruedChannelTime; // offset 0x580, size 0x4, align 4
    bool m_bSmashGestureStarted; // offset 0x584, size 0x1, align 1
    char _pad_0585[0x3]; // offset 0x585
    ParticleIndex_t m_nWarningFXIndex; // offset 0x588, size 0x4, align 255
    char _pad_058C[0x4]; // offset 0x58C
};
