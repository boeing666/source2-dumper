#pragma once

class CDOTA_Modifier_Snapfire_FiresnapCookie_ShortHop : public CDOTA_Buff /*0x0*/  // sizeof 0x1B58, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 jump_duration; // offset 0x1B18, size 0x4, align 4
    int32 jump_height; // offset 0x1B1C, size 0x4, align 4
    int32 jump_horizontal_distance; // offset 0x1B20, size 0x4, align 4
    float32 pre_land_anim_time; // offset 0x1B24, size 0x4, align 4
    float32 landing_gesture_duration; // offset 0x1B28, size 0x4, align 4
    float32 impact_radius; // offset 0x1B2C, size 0x4, align 4
    int32 impact_damage; // offset 0x1B30, size 0x4, align 4
    float32 impact_stun_duration; // offset 0x1B34, size 0x4, align 4
    float32 m_flStartZ; // offset 0x1B38, size 0x4, align 4
    float32 m_flCurTime; // offset 0x1B3C, size 0x4, align 4
    float32 m_flJumpDuration; // offset 0x1B40, size 0x4, align 4
    float32 m_flJumpHeight; // offset 0x1B44, size 0x4, align 4
    Vector m_vTargetHorizontalDirection; // offset 0x1B48, size 0xC, align 4
    char _pad_1B54[0x4]; // offset 0x1B54
};
