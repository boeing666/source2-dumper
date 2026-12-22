#pragma once

class CCitadel_Modifier_NoPeeking_Hider : public CCitadel_Modifier_Intrinsic_Base /*0x0*/  // sizeof 0x640, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x160]; // offset 0x0
    VectorWS m_vZoneCenter; // offset 0x160, size 0xC, align 4
    bool m_bZoneActive; // offset 0x16C, size 0x1, align 1
    char _pad_016D[0x4D3]; // offset 0x16D
};
