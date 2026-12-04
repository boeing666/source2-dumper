#pragma once

class CDOTA_Modifier_Item_DC_Penta_Edged_Sword : public CDOTA_Buff_Item /*0x0*/  // sizeof 0x1B30, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 damage; // offset 0x1B18, size 0x4, align 4
    int32 bonus_armor; // offset 0x1B1C, size 0x4, align 4
    int32 melee_attack_range; // offset 0x1B20, size 0x4, align 4
    float32 crit_multiplier; // offset 0x1B24, size 0x4, align 4
    float32 maim_duration; // offset 0x1B28, size 0x4, align 4
    AttackRecord_t m_iInFlightRecord; // offset 0x1B2C, size 0x2, align 255
    char _pad_1B2E[0x2]; // offset 0x1B2E
};
