#pragma once

class CDOTA_Modifier_Item_DarkCarnival_Relic_NapalmArray : public CDOTA_Buff_Souvenir /*0x0*/  // sizeof 0x1B58, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B1C]; // offset 0x0
    float32 attack_damage_pct; // offset 0x1B1C, size 0x4, align 4
    float32 trail_duration; // offset 0x1B20, size 0x4, align 4
    float32 burn_interval; // offset 0x1B24, size 0x4, align 4
    float32 trail_radius; // offset 0x1B28, size 0x4, align 4
    int32 napalm_volleys; // offset 0x1B2C, size 0x4, align 4
    bool m_bNapalmVolley; // offset 0x1B30, size 0x1, align 1
    char _pad_1B31[0x3]; // offset 0x1B31
    int32 m_nVolleyCount; // offset 0x1B34, size 0x4, align 4
    GameTime_t m_flLastFlakAppliedTime; // offset 0x1B38, size 0x4, align 255
    char _pad_1B3C[0x4]; // offset 0x1B3C
    CUtlVector< CHandle< CBaseEntity > > m_hVolleyTargets; // offset 0x1B40, size 0x18, align 8
};
