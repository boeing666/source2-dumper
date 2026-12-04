#pragma once

class CDOTA_Modifier_Item_DC_Sharpshooter_Tome : public CDOTA_Buff_Item /*0x0*/  // sizeof 0x1B38, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 extra_projectiles; // offset 0x1B18, size 0x4, align 4
    float32 extra_projectile_delay; // offset 0x1B1C, size 0x4, align 4
    float32 max_health_damage_pct; // offset 0x1B20, size 0x4, align 4
    float32 m_flExtraBoltPower; // offset 0x1B24, size 0x4, align 4
    int32 m_nPendingExtraBolts; // offset 0x1B28, size 0x4, align 4
    Vector m_vExtraBoltDirection; // offset 0x1B2C, size 0xC, align 4
};
