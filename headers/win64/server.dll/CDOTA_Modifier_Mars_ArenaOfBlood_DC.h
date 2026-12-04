#pragma once

class CDOTA_Modifier_Mars_ArenaOfBlood_DC : public CDOTA_Buff /*0x0*/  // sizeof 0x1B80, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 radius; // offset 0x1B18, size 0x4, align 4
    int32 width; // offset 0x1B1C, size 0x4, align 4
    int32 spear_damage; // offset 0x1B20, size 0x4, align 4
    int32 spear_distance_from_wall; // offset 0x1B24, size 0x4, align 4
    float32 spear_attack_interval; // offset 0x1B28, size 0x4, align 4
    bool pierces_debuff_immunity; // offset 0x1B2C, size 0x1, align 1
    char _pad_1B2D[0x33]; // offset 0x1B2D
    int32 m_hObstruction; // offset 0x1B60, size 0x4, align 4
    char _pad_1B64[0x4]; // offset 0x1B64
    CUtlVector< VectorWS > m_vecAvoidLocations; // offset 0x1B68, size 0x18, align 8
};
