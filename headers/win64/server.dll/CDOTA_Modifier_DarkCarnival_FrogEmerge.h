#pragma once

class CDOTA_Modifier_DarkCarnival_FrogEmerge : public CDOTA_Buff /*0x0*/  // sizeof 0x1B78, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 radius; // offset 0x1B18, size 0x4, align 4
    int32 damage; // offset 0x1B1C, size 0x4, align 4
    float32 stun_duration; // offset 0x1B20, size 0x4, align 4
    float32 duration; // offset 0x1B24, size 0x4, align 4
    int32 min_height_above_lowest; // offset 0x1B28, size 0x4, align 4
    int32 min_height_above_highest; // offset 0x1B2C, size 0x4, align 4
    int32 acceleration_z; // offset 0x1B30, size 0x4, align 4
    int32 max_horizontal_acceleration; // offset 0x1B34, size 0x4, align 4
    int32 damage_pct; // offset 0x1B38, size 0x4, align 4
    float32 playback_rate; // offset 0x1B3C, size 0x4, align 4
    VectorWS m_vStartPosition; // offset 0x1B40, size 0xC, align 4
    VectorWS m_vTargetPosition; // offset 0x1B4C, size 0xC, align 4
    Vector m_vHorizontalVelocity; // offset 0x1B58, size 0xC, align 4
    float32 m_flInitialVelocityZ; // offset 0x1B64, size 0x4, align 4
    float32 m_flPredictedTotalTime; // offset 0x1B68, size 0x4, align 4
    float32 m_flCurrentTimeHoriz; // offset 0x1B6C, size 0x4, align 4
    float32 m_flCurrentTimeVert; // offset 0x1B70, size 0x4, align 4
    bool m_bHorizontalMotionInterrupted; // offset 0x1B74, size 0x1, align 1
    char _pad_1B75[0x3]; // offset 0x1B75
};
