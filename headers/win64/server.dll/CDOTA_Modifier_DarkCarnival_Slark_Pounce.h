#pragma once

class CDOTA_Modifier_DarkCarnival_Slark_Pounce : public CDOTA_Buff /*0x0*/  // sizeof 0x1B78, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 m_flTotalTime; // offset 0x1B18, size 0x4, align 4
    float32 m_flInitialVelocity; // offset 0x1B1C, size 0x4, align 4
    VectorWS m_vStartPosition; // offset 0x1B20, size 0xC, align 4
    Vector m_vTargetHorizontalDirection; // offset 0x1B2C, size 0xC, align 4
    float32 m_flCurrentTimeHoriz; // offset 0x1B38, size 0x4, align 4
    float32 m_flCurrentTimeVert; // offset 0x1B3C, size 0x4, align 4
    bool m_bInterrupted; // offset 0x1B40, size 0x1, align 1
    bool m_bFoundUnit; // offset 0x1B41, size 0x1, align 1
    char _pad_1B42[0x6]; // offset 0x1B42
    CUtlVector< CHandle< CBaseEntity > > hitEntities; // offset 0x1B48, size 0x18, align 8
    int32 pounce_distance; // offset 0x1B60, size 0x4, align 4
    int32 pounce_distance_default; // offset 0x1B64, size 0x4, align 4
    float32 pounce_speed; // offset 0x1B68, size 0x4, align 4
    float32 pounce_acceleration; // offset 0x1B6C, size 0x4, align 4
    int32 pounce_radius; // offset 0x1B70, size 0x4, align 4
    float32 leash_duration; // offset 0x1B74, size 0x4, align 4
};
