#pragma once

class CDOTA_Modifier_DarkCarnival_EventNPC_Dialog : public CDOTA_Buff /*0x0*/  // sizeof 0x1B30, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    CUtlVector< CHandle< C_BaseEntity > > m_vecPlayerHeroes; // offset 0x1B18, size 0x18, align 8
};
