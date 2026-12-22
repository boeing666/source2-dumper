#pragma once

class CCitadel_Modifier_NorthWind_Windswept : public CCitadelModifier /*0x0*/  // sizeof 0x4E8, align 0xFF [vtable] (server) {MModifierDynamicValuesSuppressCache}
{
public:
    char _pad_0000[0x158]; // offset 0x0
    VectorWS m_vWindOrigin; // offset 0x158, size 0xC, align 4
    Vector m_vWindDirection; // offset 0x164, size 0xC, align 4
    bool m_bFirstGust; // offset 0x170, size 0x1, align 1
    char _pad_0171[0x377]; // offset 0x171
};
