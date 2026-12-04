#pragma once

class CDOTA_Modifier_Riki_Backstab : public CDOTA_Modifier_PersistentInvisibility /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B24]; // offset 0x0
    int32 cleave; // offset 0x1B24, size 0x4, align 4
    float32 bonus_health_regen; // offset 0x1B28, size 0x4, align 4
    float32 bonus_mana_regen; // offset 0x1B2C, size 0x4, align 4
    int32 creep_bonus_damage; // offset 0x1B30, size 0x4, align 4
    float32 bonus_xp_kill; // offset 0x1B34, size 0x4, align 4
    float32 bonus_xp_assist; // offset 0x1B38, size 0x4, align 4
    char _pad_1B3C[0x4]; // offset 0x1B3C
};
