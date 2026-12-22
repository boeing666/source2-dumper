#pragma once

class CCitadel_Modifier_ChristmasSnare_TangledTogether : public CCitadelModifier /*0x0*/  // sizeof 0x200, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x140]; // offset 0x0
    CHandle< C_BaseEntity > m_hPartner; // offset 0x140, size 0x4, align 4
    float32 m_flTetherRadius; // offset 0x144, size 0x4, align 4
    float32 m_flSlackTetherRadius; // offset 0x148, size 0x4, align 4
    char _pad_014C[0xB4]; // offset 0x14C
};
