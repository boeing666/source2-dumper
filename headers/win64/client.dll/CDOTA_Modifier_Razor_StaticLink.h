#pragma once

class CDOTA_Modifier_Razor_StaticLink : public CDOTA_Buff /*0x0*/  // sizeof 0x1B70, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 flSmoothness; // offset 0x1B18, size 0x4, align 4
    float32 drain_duration; // offset 0x1B1C, size 0x4, align 4
    int32 drain_rate; // offset 0x1B20, size 0x4, align 4
    int32 drain_range; // offset 0x1B24, size 0x4, align 4
    int32 drain_range_buffer; // offset 0x1B28, size 0x4, align 4
    CHandle< C_BaseEntity > m_hTarget; // offset 0x1B2C, size 0x4, align 4
    int32 m_iTotalDrainAmount; // offset 0x1B30, size 0x4, align 4
    int32 pull_speed; // offset 0x1B34, size 0x4, align 4
    int32 min_pull_range; // offset 0x1B38, size 0x4, align 4
    ParticleIndex_t m_iLinkIndex; // offset 0x1B3C, size 0x4, align 255
    CUtlSymbolLarge m_iszLinkModel; // offset 0x1B40, size 0x8, align 8
    CDOTA_Buff* m_pBuffPositive; // offset 0x1B48, size 0x8, align 8
    CDOTA_Buff* m_pNegative; // offset 0x1B50, size 0x8, align 8
    GameTime_t m_flLastThinkTime; // offset 0x1B58, size 0x4, align 255
    char _pad_1B5C[0x14]; // offset 0x1B5C
};
