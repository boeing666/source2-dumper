#pragma once

class CDOTA_Modifier_DarkCarnival_MonkeyKing_BoundlessStrike_Leap : public CDOTA_Buff /*0x0*/  // sizeof 0x1B60, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    VectorWS m_vStartPosition; // offset 0x1B18, size 0xC, align 4
    VectorWS m_vLandPosition; // offset 0x1B24, size 0xC, align 4
    Vector m_vHorizontalVelocity; // offset 0x1B30, size 0xC, align 4
    float32 m_flPredictedTotalTime; // offset 0x1B3C, size 0x4, align 4
    float32 m_flCurrentTimeHoriz; // offset 0x1B40, size 0x4, align 4
    float32 m_flCurrentTimeVert; // offset 0x1B44, size 0x4, align 4
    float32 m_flInitialVelocityZ; // offset 0x1B48, size 0x4, align 4
    int32 acceleration_z; // offset 0x1B4C, size 0x4, align 4
    int32 min_height_above_lowest; // offset 0x1B50, size 0x4, align 4
    int32 min_height_above_highest; // offset 0x1B54, size 0x4, align 4
    int32 max_horiz_acceleration; // offset 0x1B58, size 0x4, align 4
    char _pad_1B5C[0x4]; // offset 0x1B5C
};
