#pragma once

class CDOTA_Modifier_Hoodwink_Sharpshooter_Recoil : public CDOTA_Buff /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 recoil_duration; // offset 0x1B18, size 0x4, align 4
    int32 recoil_height; // offset 0x1B1C, size 0x4, align 4
    int32 recoil_distance; // offset 0x1B20, size 0x4, align 4
    float32 m_flStartZ; // offset 0x1B24, size 0x4, align 4
    float32 m_flCurTime; // offset 0x1B28, size 0x4, align 4
    float32 m_flJumpDuration; // offset 0x1B2C, size 0x4, align 4
    float32 m_flJumpHeight; // offset 0x1B30, size 0x4, align 4
    Vector m_vTargetHorizontalDirection; // offset 0x1B34, size 0xC, align 4
};
