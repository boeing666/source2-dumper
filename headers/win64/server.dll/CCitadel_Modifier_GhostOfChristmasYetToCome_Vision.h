#pragma once

class CCitadel_Modifier_GhostOfChristmasYetToCome_Vision : public CCitadelModifier /*0x0*/  // sizeof 0x160, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x150]; // offset 0x0
    int32 m_nQuadrantMask; // offset 0x150, size 0x4, align 4
    float32 m_flPulseInterval; // offset 0x154, size 0x4, align 4
    float32 m_flFinalWarningTime; // offset 0x158, size 0x4, align 4
    int32 m_nDoomedHeroID; // offset 0x15C, size 0x4, align 4
};
