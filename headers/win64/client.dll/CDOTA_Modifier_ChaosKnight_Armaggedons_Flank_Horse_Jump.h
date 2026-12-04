#pragma once

class CDOTA_Modifier_ChaosKnight_Armaggedons_Flank_Horse_Jump : public CDOTA_Buff /*0x0*/  // sizeof 0x1B48, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 jump_duration; // offset 0x1B18, size 0x4, align 4
    float32 jump_height; // offset 0x1B1C, size 0x4, align 4
    float32 jump_horizontal_distance; // offset 0x1B20, size 0x4, align 4
    float32 m_flStartZ; // offset 0x1B24, size 0x4, align 4
    float32 m_flCurTime; // offset 0x1B28, size 0x4, align 4
    float32 m_flJumpDuration; // offset 0x1B2C, size 0x4, align 4
    float32 m_flJumpHeight; // offset 0x1B30, size 0x4, align 4
    Vector m_vTargetHorizontalDirection; // offset 0x1B34, size 0xC, align 4
    bool m_bVerticalOnly; // offset 0x1B40, size 0x1, align 1
    char _pad_1B41[0x7]; // offset 0x1B41
};
