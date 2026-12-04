#pragma once

class CDOTA_Modifier_Nyx_Assassin_Vendetta : public CDOTA_Modifier_Invisible /*0x0*/  // sizeof 0x1B48, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B28]; // offset 0x0
    int32 bonus_damage; // offset 0x1B28, size 0x4, align 4
    int32 movement_speed; // offset 0x1B2C, size 0x4, align 4
    int32 mana_removal_pct; // offset 0x1B30, size 0x4, align 4
    int32 free_pathing_duration; // offset 0x1B34, size 0x4, align 4
    int32 attack_animation_bonus; // offset 0x1B38, size 0x4, align 4
    int32 attack_range_bonus; // offset 0x1B3C, size 0x4, align 4
    int32 free_pathing_movement_speed_bonus; // offset 0x1B40, size 0x4, align 4
    char _pad_1B44[0x4]; // offset 0x1B44
};
