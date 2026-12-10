#pragma once

class CDOTA_Modifier_Item_DarkCarnival_AdmiralsCutlass : public CDOTA_Buff_Souvenir /*0x0*/  // sizeof 0x1B58, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B20]; // offset 0x0
    bool m_bTidebringerAttack; // offset 0x1B20, size 0x1, align 1
    char _pad_1B21[0x3]; // offset 0x1B21
    float32 cleave_starting_width; // offset 0x1B24, size 0x4, align 4
    float32 cleave_ending_width; // offset 0x1B28, size 0x4, align 4
    float32 cleave_distance; // offset 0x1B2C, size 0x4, align 4
    float32 damage_bonus; // offset 0x1B30, size 0x4, align 4
    float32 str_damage_pct; // offset 0x1B34, size 0x4, align 4
    ParticleIndex_t m_nFXIndex; // offset 0x1B38, size 0x4, align 255
    float32 cleave_damage; // offset 0x1B3C, size 0x4, align 4
    float32 cooldown_reduction_per_hero_hit; // offset 0x1B40, size 0x4, align 4
    char _pad_1B44[0x14]; // offset 0x1B44
};
