#pragma once

class CDOTA_Modifier_Item_DarkCarnival_Relic_CommandersWarhorn : public CDOTA_Buff_Souvenir /*0x0*/  // sizeof 0x1B30, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B1C]; // offset 0x0
    int32 trooper_count; // offset 0x1B1C, size 0x4, align 4
    int32 trooper_base_damage; // offset 0x1B20, size 0x4, align 4
    int32 trooper_base_damage_multiplier; // offset 0x1B24, size 0x4, align 4
    int32 trooper_movement_speed; // offset 0x1B28, size 0x4, align 4
    char _pad_1B2C[0x4]; // offset 0x1B2C
};
