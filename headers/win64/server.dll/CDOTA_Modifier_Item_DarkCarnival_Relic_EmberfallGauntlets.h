#pragma once

class CDOTA_Modifier_Item_DarkCarnival_Relic_EmberfallGauntlets : public CDOTA_Buff_Souvenir /*0x0*/  // sizeof 0x1B38, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B20]; // offset 0x0
    float32 fireball_speed; // offset 0x1B20, size 0x4, align 4
    float32 fireball_width; // offset 0x1B24, size 0x4, align 4
    float32 fireball_distance; // offset 0x1B28, size 0x4, align 4
    float32 attack_damage_pct; // offset 0x1B2C, size 0x4, align 4
    float32 bonus_alacrity_duration; // offset 0x1B30, size 0x4, align 4
    char _pad_1B34[0x4]; // offset 0x1B34
};
