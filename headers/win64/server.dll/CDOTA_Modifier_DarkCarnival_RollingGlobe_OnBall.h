#pragma once

class CDOTA_Modifier_DarkCarnival_RollingGlobe_OnBall : public CDOTA_Buff /*0x0*/  // sizeof 0x1BA8, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B34]; // offset 0x0
    CHandle< CBaseEntity > m_hArena; // offset 0x1B34, size 0x4, align 4
    CHandle< CDOTA_DarkCarnival_RollingGlobeBall > m_hBall; // offset 0x1B38, size 0x4, align 4
    int32 m_nStartIndex; // offset 0x1B3C, size 0x4, align 4
    VectorWS m_vMountFrom; // offset 0x1B40, size 0xC, align 4
    VectorWS m_vMountTo; // offset 0x1B4C, size 0xC, align 4
    bool m_bMounting; // offset 0x1B58, size 0x1, align 1
    char _pad_1B59[0x3]; // offset 0x1B59
    Vector m_vVelocity; // offset 0x1B5C, size 0xC, align 4
    VectorWS m_vSteerTarget; // offset 0x1B68, size 0xC, align 4
    bool m_bSteering; // offset 0x1B74, size 0x1, align 1
    bool m_bMotionControllerApplied; // offset 0x1B75, size 0x1, align 1
    char _pad_1B76[0x2]; // offset 0x1B76
    float32 rolling_drag; // offset 0x1B78, size 0x4, align 4
    float32 coast_drag; // offset 0x1B7C, size 0x4, align 4
    float32 arrive_radius; // offset 0x1B80, size 0x4, align 4
    float32 bump_restitution; // offset 0x1B84, size 0x4, align 4
    float32 bump_stun_duration; // offset 0x1B88, size 0x4, align 4
    float32 fall_duration; // offset 0x1B8C, size 0x4, align 4
    float32 fall_depth; // offset 0x1B90, size 0x4, align 4
    bool m_bRolling; // offset 0x1B94, size 0x1, align 1
    char _pad_1B95[0x3]; // offset 0x1B95
    float32 ball_radius; // offset 0x1B98, size 0x4, align 4
    float32 ball_move_speed; // offset 0x1B9C, size 0x4, align 4
    float32 mount_duration; // offset 0x1BA0, size 0x4, align 4
    float32 mount_jump_height; // offset 0x1BA4, size 0x4, align 4
};
