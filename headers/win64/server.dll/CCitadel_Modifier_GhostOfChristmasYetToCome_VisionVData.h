#pragma once

class CCitadel_Modifier_GhostOfChristmasYetToCome_VisionVData : public CCitadelModifierVData /*0x0*/  // sizeof 0x7B0, align 0x8 [vtable] (server) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x798]; // offset 0x0
    bool m_bHostilePulse; // offset 0x798, size 0x1, align 1 | MPropertyStartGroup MPropertyDescription
    char _pad_0799[0x3]; // offset 0x799
    float32 m_flFinalWarningPulseInterval; // offset 0x79C, size 0x4, align 4 | MPropertyDescription
    float32 m_flPulseStrength; // offset 0x7A0, size 0x4, align 4
    float32 m_flHoverPulseStrength; // offset 0x7A4, size 0x4, align 4
    float32 m_flHoverCheckInterval; // offset 0x7A8, size 0x4, align 4
    float32 m_flPulseFadeTime; // offset 0x7AC, size 0x4, align 4
};
