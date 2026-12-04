#pragma once

class CDOTA_Modifier_DarkCarnival_TightRope_Reviving : public CDOTA_Buff /*0x0*/  // sizeof 0x1B38, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    VectorWS m_vTargetPos; // offset 0x1B18, size 0xC, align 4
    float32 m_flDepth; // offset 0x1B24, size 0x4, align 4
    float32 m_flFloatDuration; // offset 0x1B28, size 0x4, align 4
    GameTime_t m_flFloatStartTime; // offset 0x1B2C, size 0x4, align 255
    bool m_bFloating; // offset 0x1B30, size 0x1, align 1
    char _pad_1B31[0x3]; // offset 0x1B31
    ParticleIndex_t m_nFXIndex; // offset 0x1B34, size 0x4, align 255
};
