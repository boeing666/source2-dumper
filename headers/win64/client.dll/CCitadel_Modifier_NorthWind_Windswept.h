#pragma once

class CCitadel_Modifier_NorthWind_Windswept : public CCitadelModifier /*0x0*/  // sizeof 0x4D0, align 0xFF [vtable] (client) {MModifierDynamicValuesSuppressCache}
{
public:
    char _pad_0000[0x144]; // offset 0x0
    VectorWS m_vWindOrigin; // offset 0x144, size 0xC, align 4
    Vector m_vWindDirection; // offset 0x150, size 0xC, align 4
    bool m_bFirstGust; // offset 0x15C, size 0x1, align 1
    char _pad_015D[0x373]; // offset 0x15D
};
