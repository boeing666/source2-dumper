#pragma once

class CCitadel_Modifier_NoPeeking_Hider : public CCitadel_Modifier_Intrinsic_Base /*0x0*/  // sizeof 0x650, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x16C]; // offset 0x0
    VectorWS m_vZoneCenter; // offset 0x16C, size 0xC, align 4
    bool m_bZoneActive; // offset 0x178, size 0x1, align 1
    char _pad_0179[0x4D7]; // offset 0x179
};
