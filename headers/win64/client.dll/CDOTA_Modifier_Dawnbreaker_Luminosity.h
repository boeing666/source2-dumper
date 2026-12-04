#pragma once

class CDOTA_Modifier_Dawnbreaker_Luminosity : public CDOTA_Buff /*0x0*/  // sizeof 0x1B28, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    bool m_bAppliesToCreeps; // offset 0x1B18, size 0x1, align 1
    char _pad_1B19[0x3]; // offset 0x1B19
    int32 attack_count; // offset 0x1B1C, size 0x4, align 4
    bool triggered_by_celestial_hammer; // offset 0x1B20, size 0x1, align 1
    bool m_bShouldIncrement; // offset 0x1B21, size 0x1, align 1
    char _pad_1B22[0x2]; // offset 0x1B22
    int32 m_nStackCount; // offset 0x1B24, size 0x4, align 4
};
