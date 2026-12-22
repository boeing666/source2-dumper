#pragma once

class CCitadel_Modifier_HandWarmers : public CCitadel_Modifier_Intrinsic_Base /*0x0*/  // sizeof 0x368, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x360]; // offset 0x0
    GameTime_t m_flLastWarmthUpdateTime; // offset 0x360, size 0x4, align 255
    float32 m_flWarmth; // offset 0x364, size 0x4, align 4
};
