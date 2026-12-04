#pragma once

class CDOTA_Modifier_PhantomLancer_PhantomEdge_Boost : public CDOTA_Buff /*0x0*/  // sizeof 0x1B60, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 bonus_speed; // offset 0x1B18, size 0x4, align 4
    float32 agility_duration; // offset 0x1B1C, size 0x4, align 4
    bool m_bGiveAgility; // offset 0x1B20, size 0x1, align 1
    char _pad_1B21[0x3]; // offset 0x1B21
    CHandle< CBaseEntity > m_hTarget; // offset 0x1B24, size 0x4, align 4
    int32 bonus_agility; // offset 0x1B28, size 0x4, align 4
    float32 illusion_spawn_radius; // offset 0x1B2C, size 0x4, align 4
    float32 illusion_spawn_travel_distance; // offset 0x1B30, size 0x4, align 4
    float32 evasion; // offset 0x1B34, size 0x4, align 4
    float32 m_flDistanceAccumulator; // offset 0x1B38, size 0x4, align 4
    VectorWS m_vPreviousLocation; // offset 0x1B3C, size 0xC, align 4
    CUtlVector< CHandle< CBaseEntity > > m_hHitEntities; // offset 0x1B48, size 0x18, align 8
};
