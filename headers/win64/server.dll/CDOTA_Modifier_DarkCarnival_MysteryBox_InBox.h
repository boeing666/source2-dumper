#pragma once

class CDOTA_Modifier_DarkCarnival_MysteryBox_InBox : public CDOTA_Buff /*0x0*/  // sizeof 0x1B28, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    CHandle< CDOTA_DarkCarnival_RingmasterBox > m_hBox; // offset 0x1B18, size 0x4, align 4
    VectorWS m_vHomePosition; // offset 0x1B1C, size 0xC, align 4
};
