#pragma once

class CDOTA_Modifier_DarkSeer_WallOfReplica : public CDOTA_Buff /*0x0*/  // sizeof 0x1BA0, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    Vector m_vWallDirection; // offset 0x1B18, size 0xC, align 4
    Vector m_vWallRight; // offset 0x1B24, size 0xC, align 4
    char _pad_1B30[0x18]; // offset 0x1B30
    CUtlOrderedMap< int32, GameTime_t > m_PreventReplicateTime; // offset 0x1B48, size 0x28, align 8
    float32 width; // offset 0x1B70, size 0x4, align 4
    int32 wall_damage; // offset 0x1B74, size 0x4, align 4
    float32 slow_duration; // offset 0x1B78, size 0x4, align 4
    int32 replica_damage_incoming; // offset 0x1B7C, size 0x4, align 4
    int32 replica_damage_outgoing; // offset 0x1B80, size 0x4, align 4
    float32 replica_effectiveness; // offset 0x1B84, size 0x4, align 4
    char _pad_1B88[0x18]; // offset 0x1B88
};
