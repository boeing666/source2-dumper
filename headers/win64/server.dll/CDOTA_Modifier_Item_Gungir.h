#pragma once

class CDOTA_Modifier_Item_Gungir : public CDOTA_Buff_Item /*0x0*/  // sizeof 0x1B30, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 bonus_strength; // offset 0x1B18, size 0x4, align 4
    int32 bonus_intellect; // offset 0x1B1C, size 0x4, align 4
    int32 bonus_hp; // offset 0x1B20, size 0x4, align 4
    int32 bonus_mana; // offset 0x1B24, size 0x4, align 4
    int32 bonus_aoe; // offset 0x1B28, size 0x4, align 4
    int32 bonus_aoe_imbue; // offset 0x1B2C, size 0x4, align 4
};
