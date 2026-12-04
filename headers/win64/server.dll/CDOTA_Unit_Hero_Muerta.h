#pragma once

class CDOTA_Unit_Hero_Muerta : public CDOTA_BaseNPC_Hero /*0x0*/  // sizeof 0x2150, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x2148]; // offset 0x0
    CHandle< CBaseEntity > m_hDoubleShotTarget; // offset 0x2148, size 0x4, align 4
    char _pad_214C[0x4]; // offset 0x214C
};
