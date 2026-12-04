#pragma once

class C_DOTA_Ability_DarkCarnival_TideAutomaton_AnchorSmash : public C_DOTABaseAbility /*0x0*/  // sizeof 0x838, align 0x8 [vtable] (client)
{
public:
    char _pad_0000[0x828]; // offset 0x0
    float32 m_flAccruedChannelTime; // offset 0x828, size 0x4, align 4
    bool m_bSmashGestureStarted; // offset 0x82C, size 0x1, align 1
    char _pad_082D[0x3]; // offset 0x82D
    ParticleIndex_t m_nWarningFXIndex; // offset 0x830, size 0x4, align 255
    char _pad_0834[0x4]; // offset 0x834
};
