#pragma once

class CDOTA_Modifier_Mars_Bulwark_Active_DC : public CDOTA_Buff /*0x0*/  // sizeof 0x1B70, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 redirect_chance; // offset 0x1B18, size 0x4, align 4
    float32 redirect_range; // offset 0x1B1C, size 0x4, align 4
    float32 forward_angle; // offset 0x1B20, size 0x4, align 4
    float32 side_angle; // offset 0x1B24, size 0x4, align 4
    float32 redirect_speed_penatly; // offset 0x1B28, size 0x4, align 4
    float32 bonus_armor; // offset 0x1B2C, size 0x4, align 4
    float32 redirect_close_range; // offset 0x1B30, size 0x4, align 4
    int32 attack_redirection_grace_distance; // offset 0x1B34, size 0x4, align 4
    bool forced_movement_immunity; // offset 0x1B38, size 0x1, align 1
    char _pad_1B39[0x3]; // offset 0x1B39
    int32 m_nPoseParameterWE; // offset 0x1B3C, size 0x4, align 4
    int32 m_nPoseParameterNS; // offset 0x1B40, size 0x4, align 4
    float32 m_flLastPoseX; // offset 0x1B44, size 0x4, align 4
    float32 m_flLastPoseY; // offset 0x1B48, size 0x4, align 4
    int32 m_nLastMaxDirection; // offset 0x1B4C, size 0x4, align 4
    VectorWS m_vLastOrigin; // offset 0x1B50, size 0xC, align 4
    GameTime_t m_flLastGameTime; // offset 0x1B5C, size 0x4, align 255
    Vector m_vFacing; // offset 0x1B60, size 0xC, align 4
    char _pad_1B6C[0x4]; // offset 0x1B6C
};
