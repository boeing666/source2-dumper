#pragma once

class CCitadel_Modifier_GhostOfChristmasYetToCome_Doom : public CCitadel_Modifier_GhostOfChristmasYetToCome_Vision /*0x0*/  // sizeof 0x170, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x158]; // offset 0x0
    ParticleIndex_t m_nDebuffFXIndex; // offset 0x158, size 0x4, align 255
    ParticleIndex_t m_nWarningFXIndex; // offset 0x15C, size 0x4, align 255
    ParticleIndex_t m_nFinalWarningFXIndex; // offset 0x160, size 0x4, align 255
    int32 m_nLastInKillzone; // offset 0x164, size 0x4, align 4
    bool m_bWarningParticleCreated; // offset 0x168, size 0x1, align 1
    bool m_bFinalWarningParticleCreated; // offset 0x169, size 0x1, align 1
    char _pad_016A[0x6]; // offset 0x16A
};
