#pragma once

class CCitadel_Modifier_CandyCaneHook_Pull : public CCitadelModifier /*0x0*/  // sizeof 0x208, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x140]; // offset 0x0
    VectorWS m_vLatchPosition; // offset 0x140, size 0xC, align 4
    CHandle< C_BaseEntity > m_hLatchTarget; // offset 0x14C, size 0x4, align 4
    char _pad_0150[0xB8]; // offset 0x150
};
