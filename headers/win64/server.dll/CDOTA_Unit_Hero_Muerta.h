#pragma once

class CDOTA_Unit_Hero_Muerta : public CDOTA_BaseNPC_Hero /*0x0*/  // sizeof 0x2158, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x2150]; // offset 0x0
    CHandle< CBaseEntity > m_hDoubleShotTarget; // offset 0x2150, size 0x4, align 4
    char _pad_2154[0x4]; // offset 0x2154
};
