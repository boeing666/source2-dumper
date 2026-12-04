#pragma once

class CDOTA_Modifier_OgreSealTotem_Active : public CDOTA_Buff /*0x0*/  // sizeof 0x1B78, align 0xFF [vtable] (server)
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
    char _pad_1B41[0x3]; // offset 0x1B41
    VectorWS m_vLastOrderPos; // offset 0x1B44, size 0xC, align 4
    bool m_bIssuedOrder; // offset 0x1B50, size 0x1, align 1
    char _pad_1B51[0x3]; // offset 0x1B51
    int32 m_nCurrentBounce; // offset 0x1B54, size 0x4, align 4
    int32 leap_distance; // offset 0x1B58, size 0x4, align 4
    float32 leap_speed; // offset 0x1B5C, size 0x4, align 4
    float32 leap_acceleration; // offset 0x1B60, size 0x4, align 4
    int32 leap_radius; // offset 0x1B64, size 0x4, align 4
    float32 leap_bonus_duration; // offset 0x1B68, size 0x4, align 4
    bool m_bLaunched; // offset 0x1B6C, size 0x1, align 1
    char _pad_1B6D[0x3]; // offset 0x1B6D
    float32 m_flFacingTarget; // offset 0x1B70, size 0x4, align 4
    float32 movement_turn_rate; // offset 0x1B74, size 0x4, align 4
};
