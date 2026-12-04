#pragma once

class CDOTA_Modifier_DarkCarnival_MorphlingAutomaton_FreezingField : public CDOTA_Buff /*0x0*/  // sizeof 0x1B50, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 radius; // offset 0x1B18, size 0x4, align 4
    float32 damage; // offset 0x1B1C, size 0x4, align 4
    float32 explosion_radius; // offset 0x1B20, size 0x4, align 4
    float32 explosion_interval; // offset 0x1B24, size 0x4, align 4
    float32 slow_duration; // offset 0x1B28, size 0x4, align 4
    float32 explosion_min_dist; // offset 0x1B2C, size 0x4, align 4
    float32 explosion_max_dist; // offset 0x1B30, size 0x4, align 4
    int32 m_nExplosionQuadrant; // offset 0x1B34, size 0x4, align 4
    int32 m_nExplosionDistance; // offset 0x1B38, size 0x4, align 4
    char _pad_1B3C[0x14]; // offset 0x1B3C
};
