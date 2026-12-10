#pragma once

class CDOTA_Modifier_Item_DC_Vindicators_Axe : public CDOTA_Buff_Item /*0x0*/  // sizeof 0x1B38, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 bonus_damage; // offset 0x1B18, size 0x4, align 4
    int32 bonus_attack_speed; // offset 0x1B1C, size 0x4, align 4
    int32 lifesteal_percent; // offset 0x1B20, size 0x4, align 4
    int32 vengeance_bonus_damage; // offset 0x1B24, size 0x4, align 4
    int32 vengeance_bonus_armor; // offset 0x1B28, size 0x4, align 4
    int32 bonus_agility; // offset 0x1B2C, size 0x4, align 4
    int32 movement_speed_percent_bonus; // offset 0x1B30, size 0x4, align 4
    ParticleIndex_t m_nFxIndex; // offset 0x1B34, size 0x4, align 255
};
