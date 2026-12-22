#pragma once

class CCitadel_Modifier_ShakeTheGlobe_Airborne : public CCitadelModifier /*0x0*/  // sizeof 0x428, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x400]; // offset 0x0
    VectorWS m_vTossedFrom; // offset 0x400, size 0xC, align 4
    VectorWS m_vLanding; // offset 0x40C, size 0xC, align 4
    float32 m_flAirTime; // offset 0x418, size 0x4, align 4
    float32 m_flDisplacementScale; // offset 0x41C, size 0x4, align 4
    int32 m_nShakeSeed; // offset 0x420, size 0x4, align 4
    char _pad_0424[0x4]; // offset 0x424
};
