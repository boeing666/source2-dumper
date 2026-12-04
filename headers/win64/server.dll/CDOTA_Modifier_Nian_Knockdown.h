#pragma once

class CDOTA_Modifier_Nian_Knockdown : public CDOTA_Buff /*0x0*/  // sizeof 0x1B28, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 m_flStandUpDuration; // offset 0x1B18, size 0x4, align 4
    float32 m_flKnockDownDuration; // offset 0x1B1C, size 0x4, align 4
    bool m_bDebuff; // offset 0x1B20, size 0x1, align 1
    bool m_bStandingUp; // offset 0x1B21, size 0x1, align 1
    char _pad_1B22[0x6]; // offset 0x1B22
};
