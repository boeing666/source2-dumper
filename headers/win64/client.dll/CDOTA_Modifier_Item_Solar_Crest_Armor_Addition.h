#pragma once

class CDOTA_Modifier_Item_Solar_Crest_Armor_Addition : public CDOTA_Buff /*0x0*/  // sizeof 0x1B30, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 target_armor; // offset 0x1B18, size 0x4, align 4
    int32 target_attack_speed; // offset 0x1B1C, size 0x4, align 4
    int32 target_movement_speed; // offset 0x1B20, size 0x4, align 4
    float32 self_efficacy; // offset 0x1B24, size 0x4, align 4
    int32 stacks_across_casters; // offset 0x1B28, size 0x4, align 4
    char _pad_1B2C[0x4]; // offset 0x1B2C
};
