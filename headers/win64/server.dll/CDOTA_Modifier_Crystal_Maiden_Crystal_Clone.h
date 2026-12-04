#pragma once

class CDOTA_Modifier_Crystal_Maiden_Crystal_Clone : public CDOTA_Buff /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 hop_duration; // offset 0x1B18, size 0x4, align 4
    int32 hop_distance; // offset 0x1B1C, size 0x4, align 4
    float32 m_flCurTime; // offset 0x1B20, size 0x4, align 4
    float32 m_flEndTime; // offset 0x1B24, size 0x4, align 4
    float32 target_x; // offset 0x1B28, size 0x4, align 4
    float32 target_y; // offset 0x1B2C, size 0x4, align 4
    Vector m_vTargetHorizontalDirection; // offset 0x1B30, size 0xC, align 4
    char _pad_1B3C[0x4]; // offset 0x1B3C
};
