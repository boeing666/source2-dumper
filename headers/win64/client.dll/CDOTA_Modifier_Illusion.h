#pragma once

class CDOTA_Modifier_Illusion : public CDOTA_Buff /*0x0*/  // sizeof 0x1B90, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 outgoing_damage; // offset 0x1B18, size 0x4, align 4
    int32 outgoing_damage_structure; // offset 0x1B1C, size 0x4, align 4
    int32 outgoing_damage_roshan; // offset 0x1B20, size 0x4, align 4
    int32 incoming_damage; // offset 0x1B24, size 0x4, align 4
    float32 illusion_effectiveness; // offset 0x1B28, size 0x4, align 4
    int32 bounty_base; // offset 0x1B2C, size 0x4, align 4
    int32 bounty_growth; // offset 0x1B30, size 0x4, align 4
    int32 fixed_day_vision; // offset 0x1B34, size 0x4, align 4
    int32 fixed_night_vision; // offset 0x1B38, size 0x4, align 4
    char _pad_1B3C[0x4]; // offset 0x1B3C
    CUtlString m_strIllusionType; // offset 0x1B40, size 0x8, align 8
    char[64] m_szIllusionLabel; // offset 0x1B48, size 0x40, align 1
    bool m_bHidden; // offset 0x1B88, size 0x1, align 1
    char _pad_1B89[0x7]; // offset 0x1B89
};
