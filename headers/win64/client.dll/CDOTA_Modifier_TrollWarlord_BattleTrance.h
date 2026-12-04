#pragma once

class CDOTA_Modifier_TrollWarlord_BattleTrance : public CDOTA_Buff /*0x0*/  // sizeof 0x1B38, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 movement_speed; // offset 0x1B18, size 0x4, align 4
    int32 status_resistance; // offset 0x1B1C, size 0x4, align 4
    int32 attack_speed; // offset 0x1B20, size 0x4, align 4
    int32 lifesteal; // offset 0x1B24, size 0x4, align 4
    int32 ignore_attack_speed_limit; // offset 0x1B28, size 0x4, align 4
    bool priortize_creep_heroes; // offset 0x1B2C, size 0x1, align 1
    char _pad_1B2D[0x3]; // offset 0x1B2D
    CHandle< C_BaseEntity > m_hTarget; // offset 0x1B30, size 0x4, align 4
    char _pad_1B34[0x4]; // offset 0x1B34
};
