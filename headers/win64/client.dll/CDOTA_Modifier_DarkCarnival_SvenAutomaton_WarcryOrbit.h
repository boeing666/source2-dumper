#pragma once

class CDOTA_Modifier_DarkCarnival_SvenAutomaton_WarcryOrbit : public CDOTA_Buff /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 shield_radius; // offset 0x1B18, size 0x4, align 4
    float32 shield_max_distance; // offset 0x1B1C, size 0x4, align 4
    float32 m_flRotation; // offset 0x1B20, size 0x4, align 4
    char _pad_1B24[0x4]; // offset 0x1B24
    CUtlVector< CHandle< C_BaseEntity > > m_vShields; // offset 0x1B28, size 0x18, align 8
};
