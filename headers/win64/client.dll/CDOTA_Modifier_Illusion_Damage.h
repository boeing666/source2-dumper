#pragma once

class CDOTA_Modifier_Illusion_Damage : public CDOTA_Buff /*0x0*/  // sizeof 0x1B28, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 outgoing_damage; // offset 0x1B18, size 0x4, align 4
    int32 outgoing_damage_structure; // offset 0x1B1C, size 0x4, align 4
    int32 outgoing_damage_roshan; // offset 0x1B20, size 0x4, align 4
    float32 illusion_effectiveness; // offset 0x1B24, size 0x4, align 4
};
