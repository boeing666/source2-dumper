#pragma once

class CDOTA_Modifier_Item_DarkCarnival_Relic_NishaiTotem : public CDOTA_Buff_Souvenir /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B1C]; // offset 0x0
    float32 aftershock_range; // offset 0x1B1C, size 0x4, align 4
    float32 aftershock_damage; // offset 0x1B20, size 0x4, align 4
    float32 stun_duration; // offset 0x1B24, size 0x4, align 4
    float32 body_damage; // offset 0x1B28, size 0x4, align 4
    float32 body_str_damage_pct; // offset 0x1B2C, size 0x4, align 4
    float32 body_speed; // offset 0x1B30, size 0x4, align 4
    float32 body_distance; // offset 0x1B34, size 0x4, align 4
    float32 body_width; // offset 0x1B38, size 0x4, align 4
    char _pad_1B3C[0x4]; // offset 0x1B3C
};
