#pragma once

class CDOTA_Modifier_DarkCarnival_Aghanim_ReviveCrystal : public CDOTA_Buff /*0x0*/  // sizeof 0x1B38, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 num_crystal_hits; // offset 0x1B18, size 0x4, align 4
    float32 revive_crystal_health_bar_offset; // offset 0x1B1C, size 0x4, align 4
    float32 revive_crystal_vision; // offset 0x1B20, size 0x4, align 4
    float32 revive_crystal_orbit_radius; // offset 0x1B24, size 0x4, align 4
    float32 revive_crystal_orbit_period; // offset 0x1B28, size 0x4, align 4
    float32 revive_crystal_height; // offset 0x1B2C, size 0x4, align 4
    CHandle< CBaseEntity > m_hPrisoner; // offset 0x1B30, size 0x4, align 4
    float32 m_flRotation; // offset 0x1B34, size 0x4, align 4
};
