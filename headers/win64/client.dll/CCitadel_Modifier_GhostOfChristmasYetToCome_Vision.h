#pragma once

class CCitadel_Modifier_GhostOfChristmasYetToCome_Vision : public CCitadelModifier /*0x0*/  // sizeof 0x158, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x140]; // offset 0x0
    int32 m_nQuadrantMask; // offset 0x140, size 0x4, align 4
    float32 m_flPulseInterval; // offset 0x144, size 0x4, align 4
    float32 m_flFinalWarningTime; // offset 0x148, size 0x4, align 4
    int32 m_nDoomedHeroID; // offset 0x14C, size 0x4, align 4
    float32 m_flNextPulseElapsedTime; // offset 0x150, size 0x4, align 4
    int32 m_nLastAlternatingBeat; // offset 0x154, size 0x4, align 4
};
