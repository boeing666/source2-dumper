#pragma once

class CDOTA_Modifier_DarkCarnival_HeroCannonball_InCannon : public CDOTA_Buff /*0x0*/  // sizeof 0x1B78, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B34]; // offset 0x0
    CHandle< CBaseEntity > m_hArena; // offset 0x1B34, size 0x4, align 4
    CHandle< CBaseEntity > m_hCannon; // offset 0x1B38, size 0x4, align 4
    int32 m_nCannonIndex; // offset 0x1B3C, size 0x4, align 4
    VectorWS m_vCannonPosition; // offset 0x1B40, size 0xC, align 4
    VectorWS m_vFireTarget; // offset 0x1B4C, size 0xC, align 4
    float32 m_flAimPitch; // offset 0x1B58, size 0x4, align 4
    bool m_bArmed; // offset 0x1B5C, size 0x1, align 1
    bool m_bFireRequested; // offset 0x1B5D, size 0x1, align 1
    bool m_bMotionControllerApplied; // offset 0x1B5E, size 0x1, align 1
    char _pad_1B5F[0x1]; // offset 0x1B5F
    float32 aim_pitch; // offset 0x1B60, size 0x4, align 4
    float32 min_aim_pitch; // offset 0x1B64, size 0x4, align 4
    float32 max_aim_pitch; // offset 0x1B68, size 0x4, align 4
    float32 launch_speed; // offset 0x1B6C, size 0x4, align 4
    float32 launch_height; // offset 0x1B70, size 0x4, align 4
    float32 gravity; // offset 0x1B74, size 0x4, align 4
};
