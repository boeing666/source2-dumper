#pragma once

class CCitadel_Modifier_Nutcracker_Proc : public CCitadel_Modifier_BaseEventProc /*0x0*/  // sizeof 0x3B0, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x2E8]; // offset 0x0
    CUtlVector< CHandle< CBaseEntity > > m_vecTargetsHitThisCast; // offset 0x2E8, size 0x18, align 8
    char _pad_0300[0xB0]; // offset 0x300
};
