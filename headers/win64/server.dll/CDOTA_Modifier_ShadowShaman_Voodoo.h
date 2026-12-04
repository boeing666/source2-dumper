#pragma once

class CDOTA_Modifier_ShadowShaman_Voodoo : public CDOTA_Modifier_Hexed /*0x0*/  // sizeof 0x1B28, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 movespeed; // offset 0x1B18, size 0x4, align 4
    int32 damage_amp; // offset 0x1B1C, size 0x4, align 4
    int32 ally_chicken_movement_speed_bonus_pct; // offset 0x1B20, size 0x4, align 4
    int32 m_bIsAlly; // offset 0x1B24, size 0x4, align 4
};
