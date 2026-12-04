#pragma once

class CDOTA_Modifier_Huskar_Inner_Fire_Knockback : public CDOTA_Buff /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    Vector m_vDirection; // offset 0x1B18, size 0xC, align 4
    float32 m_flEndTime; // offset 0x1B24, size 0x4, align 4
    float32 m_flCurTime; // offset 0x1B28, size 0x4, align 4
    float32 knockback_distance; // offset 0x1B2C, size 0x4, align 4
    float32 knockback_duration; // offset 0x1B30, size 0x4, align 4
    float32 min_knockback_distance; // offset 0x1B34, size 0x4, align 4
    float32 min_knockback_duration; // offset 0x1B38, size 0x4, align 4
    float32 effective_distance; // offset 0x1B3C, size 0x4, align 4
};
