#pragma once

class CDOTA_Modifier_Item_Quicksilver_Amulet : public CDOTA_Buff_Item /*0x0*/  // sizeof 0x1B30, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 base_attack; // offset 0x1B18, size 0x4, align 4
    int32 bonus_attack; // offset 0x1B1C, size 0x4, align 4
    int32 base_movement; // offset 0x1B20, size 0x4, align 4
    int32 bonus_movement; // offset 0x1B24, size 0x4, align 4
    int32 projectile_increase; // offset 0x1B28, size 0x4, align 4
    int32 anim_increase; // offset 0x1B2C, size 0x4, align 4
};
