#pragma once

class CDOTA_Modifier_Item_DarkCarnival_Relic_OldPebble : public CDOTA_Buff_Souvenir /*0x0*/  // sizeof 0x1B30, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 bonus_armor; // offset 0x1B18, size 0x4, align 4
    float32 attack_speed_reduction; // offset 0x1B1C, size 0x4, align 4
    float32 bonus_damage; // offset 0x1B20, size 0x4, align 4
    float32 move_speed; // offset 0x1B24, size 0x4, align 4
    float32 model_scale_pct; // offset 0x1B28, size 0x4, align 4
    int32 health_bar_offset_per_stack; // offset 0x1B2C, size 0x4, align 4
};
