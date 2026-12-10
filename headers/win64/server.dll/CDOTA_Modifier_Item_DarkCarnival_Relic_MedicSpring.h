#pragma once

class CDOTA_Modifier_Item_DarkCarnival_Relic_MedicSpring : public CDOTA_Buff_Souvenir /*0x0*/  // sizeof 0x1B58, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B20]; // offset 0x0
    CUtlVector< CHandle< CBaseEntity > > m_hPassengers; // offset 0x1B20, size 0x18, align 8
    VectorWS m_vDestination; // offset 0x1B38, size 0xC, align 4
    bool m_bAirborne; // offset 0x1B44, size 0x1, align 1
    bool m_bPendingLaunch; // offset 0x1B45, size 0x1, align 1
    char _pad_1B46[0x2]; // offset 0x1B46
    float32 passenger_radius; // offset 0x1B48, size 0x4, align 4
    int32 heal_pct; // offset 0x1B4C, size 0x4, align 4
    int32 bonus_cast_range; // offset 0x1B50, size 0x4, align 4
    char _pad_1B54[0x4]; // offset 0x1B54
};
