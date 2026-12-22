#pragma once

class CCitadel_Modifier_CandyCaneHook_Pull : public CCitadelModifier /*0x0*/  // sizeof 0x260, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x198]; // offset 0x0
    VectorWS m_vLatchPosition; // offset 0x198, size 0xC, align 4
    CHandle< CBaseEntity > m_hLatchTarget; // offset 0x1A4, size 0x4, align 4
    char _pad_01A8[0xB8]; // offset 0x1A8
};
