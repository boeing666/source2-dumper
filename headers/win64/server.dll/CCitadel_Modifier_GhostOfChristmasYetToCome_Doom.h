#pragma once

class CCitadel_Modifier_GhostOfChristmasYetToCome_Doom : public CCitadel_Modifier_GhostOfChristmasYetToCome_Vision /*0x0*/  // sizeof 0x180, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x160]; // offset 0x0
    CModifierHandleTyped< CCitadelModifier > m_hCasterVision; // offset 0x160, size 0x18, align 8
    bool m_bParentInChosenQuadrant; // offset 0x178, size 0x1, align 1
    bool m_bFinalWarningSoundPlayed; // offset 0x179, size 0x1, align 1
    char _pad_017A[0x6]; // offset 0x17A
};
