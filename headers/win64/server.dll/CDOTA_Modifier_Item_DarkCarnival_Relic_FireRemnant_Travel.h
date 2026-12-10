#pragma once

class CDOTA_Modifier_Item_DarkCarnival_Relic_FireRemnant_Travel : public CDOTA_Buff /*0x0*/  // sizeof 0x1B50, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 travel_speed; // offset 0x1B18, size 0x4, align 4
    float32 long_travel_time; // offset 0x1B1C, size 0x4, align 4
    float32 path_radius; // offset 0x1B20, size 0x4, align 4
    float32 burst_radius; // offset 0x1B24, size 0x4, align 4
    float32 remnant_primary_pct; // offset 0x1B28, size 0x4, align 4
    CHandle< CBaseEntity > m_hRemnant; // offset 0x1B2C, size 0x4, align 4
    float32 m_flCurrentSpeed; // offset 0x1B30, size 0x4, align 4
    char _pad_1B34[0x4]; // offset 0x1B34
    CUtlVector< CHandle< CBaseEntity > > m_vecHitEnemies; // offset 0x1B38, size 0x18, align 8
};
