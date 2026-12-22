#pragma once

class CCitadel_Modifier_HandWarmers : public CCitadel_Modifier_Intrinsic_Base /*0x0*/  // sizeof 0x358, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x350]; // offset 0x0
    GameTime_t m_flLastWarmthUpdateTime; // offset 0x350, size 0x4, align 255
    float32 m_flWarmth; // offset 0x354, size 0x4, align 4
};
