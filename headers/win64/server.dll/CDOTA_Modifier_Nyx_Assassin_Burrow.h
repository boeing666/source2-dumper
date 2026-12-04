#pragma once

class CDOTA_Modifier_Nyx_Assassin_Burrow : public CDOTA_Modifier_Invisible /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B28]; // offset 0x0
    int32 damage_reduction; // offset 0x1B28, size 0x4, align 4
    int32 cooldown_reduction; // offset 0x1B2C, size 0x4, align 4
    int32 cast_range; // offset 0x1B30, size 0x4, align 4
    VectorWS m_vecInitialPos; // offset 0x1B34, size 0xC, align 4
};
