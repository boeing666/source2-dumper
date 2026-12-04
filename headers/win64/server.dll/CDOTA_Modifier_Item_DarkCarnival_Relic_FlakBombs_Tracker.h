#pragma once

class CDOTA_Modifier_Item_DarkCarnival_Relic_FlakBombs_Tracker : public CDOTA_Buff /*0x0*/  // sizeof 0x1B28, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 m_flShrapnelDamage; // offset 0x1B18, size 0x4, align 4
    float32 radius; // offset 0x1B1C, size 0x4, align 4
    float32 damage_pct; // offset 0x1B20, size 0x4, align 4
    float32 stun_duration; // offset 0x1B24, size 0x4, align 4
};
