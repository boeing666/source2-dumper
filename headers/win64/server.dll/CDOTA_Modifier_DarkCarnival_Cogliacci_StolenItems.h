#pragma once

class CDOTA_Modifier_DarkCarnival_Cogliacci_StolenItems : public CDOTA_Buff /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    CHandle< CBaseEntity > m_hClown; // offset 0x1B18, size 0x4, align 4
    VectorWS m_vClownPosition; // offset 0x1B1C, size 0xC, align 4
    char _pad_1B28[0x18]; // offset 0x1B28
};
