#pragma once

class CDOTA_Modifier_DarkCarnival_Cogliacci_SpotlightThinker : public CDOTA_Buff /*0x0*/  // sizeof 0x1B48, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 radius; // offset 0x1B18, size 0x4, align 4
    float32 pattern_radius; // offset 0x1B1C, size 0x4, align 4
    float32 pattern_speed_pct; // offset 0x1B20, size 0x4, align 4
    float32 move_away_speed; // offset 0x1B24, size 0x4, align 4
    float32 speed_bonus; // offset 0x1B28, size 0x4, align 4
    float32 spotlight_delay; // offset 0x1B2C, size 0x4, align 4
    float32 home_leash_radius; // offset 0x1B30, size 0x4, align 4
    VectorWS m_vStartLocation; // offset 0x1B34, size 0xC, align 4
    int32 m_nSpotlightViewerID; // offset 0x1B40, size 0x4, align 4
    float32 m_flNextViewerRefreshTime; // offset 0x1B44, size 0x4, align 4
};
