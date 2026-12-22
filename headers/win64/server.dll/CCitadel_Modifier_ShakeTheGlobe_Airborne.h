#pragma once

class CCitadel_Modifier_ShakeTheGlobe_Airborne : public CCitadelModifier /*0x0*/  // sizeof 0x438, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x410]; // offset 0x0
    VectorWS m_vTossedFrom; // offset 0x410, size 0xC, align 4
    VectorWS m_vLanding; // offset 0x41C, size 0xC, align 4
    float32 m_flAirTime; // offset 0x428, size 0x4, align 4
    float32 m_flDisplacementScale; // offset 0x42C, size 0x4, align 4
    int32 m_nShakeSeed; // offset 0x430, size 0x4, align 4
    char _pad_0434[0x4]; // offset 0x434
};
