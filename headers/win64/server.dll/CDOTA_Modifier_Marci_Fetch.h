#pragma once

class CDOTA_Modifier_Marci_Fetch : public CDOTA_Buff /*0x0*/  // sizeof 0x1B28, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    CHandle< CBaseEntity > m_hCourier; // offset 0x1B18, size 0x4, align 4
    VectorWS m_vDestination; // offset 0x1B1C, size 0xC, align 4
};
