#pragma once

class CDOTA_Modifier_DarkSeer_WallOfReplica_DC : public CDOTA_Buff /*0x0*/  // sizeof 0x1B70, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    Vector m_vWallDirection; // offset 0x1B18, size 0xC, align 4
    char _pad_1B24[0x1C]; // offset 0x1B24
    float32 width; // offset 0x1B40, size 0x4, align 4
    int32 wall_damage; // offset 0x1B44, size 0x4, align 4
    float32 slow_duration; // offset 0x1B48, size 0x4, align 4
    int32 replica_damage_incoming; // offset 0x1B4C, size 0x4, align 4
    int32 replica_damage_outgoing; // offset 0x1B50, size 0x4, align 4
    float32 replica_duration; // offset 0x1B54, size 0x4, align 4
    int32 captain_replica_health_pct; // offset 0x1B58, size 0x4, align 4
    char _pad_1B5C[0x14]; // offset 0x1B5C
};
