#pragma once

class CCitadel_Modifier_GoatGoingUp : public CCitadelModifier /*0x0*/  // sizeof 0x370, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x140]; // offset 0x0
    bool m_bAtTargetElevation; // offset 0x140, size 0x1, align 1
    char _pad_0141[0x217]; // offset 0x141
    Vector m_vKnockAwayVector; // offset 0x358, size 0xC, align 4
    float32 m_flTargetElevation; // offset 0x364, size 0x4, align 4
    float32 m_flDisplacementScale; // offset 0x368, size 0x4, align 4
    char _pad_036C[0x4]; // offset 0x36C
};
