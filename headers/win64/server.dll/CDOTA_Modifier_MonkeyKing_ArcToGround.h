#pragma once

class CDOTA_Modifier_MonkeyKing_ArcToGround : public CDOTA_Buff /*0x0*/  // sizeof 0x1B60, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 leap_speed; // offset 0x1B18, size 0x4, align 4
    float32 give_up_distance; // offset 0x1B1C, size 0x4, align 4
    float32 attackspeed_duration; // offset 0x1B20, size 0x4, align 4
    float32 m_flOriginalZDelta; // offset 0x1B24, size 0x4, align 4
    float32 m_flZDelta; // offset 0x1B28, size 0x4, align 4
    VectorWS m_vStart; // offset 0x1B2C, size 0xC, align 4
    VectorWS m_vTargetPos; // offset 0x1B38, size 0xC, align 4
    float32 m_flSpeed; // offset 0x1B44, size 0x4, align 4
    bool m_bDroppedFromTree; // offset 0x1B48, size 0x1, align 1
    char _pad_1B49[0x3]; // offset 0x1B49
    ParticleIndex_t m_nFXIndex; // offset 0x1B4C, size 0x4, align 255
    ParticleIndex_t m_nFXIndex2; // offset 0x1B50, size 0x4, align 255
    float32 m_flOriginalHeight; // offset 0x1B54, size 0x4, align 4
    bool m_bRightClickHop; // offset 0x1B58, size 0x1, align 1
    char _pad_1B59[0x7]; // offset 0x1B59
};
