#pragma once

class CDOTA_Modifier_Marci_Grapple_DC_Held : public CDOTA_Buff /*0x0*/  // sizeof 0x1B28, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    Vector2D m_vOffset; // offset 0x1B18, size 0x8, align 4
    bool m_bDropOnDestroy; // offset 0x1B20, size 0x1, align 1
    char _pad_1B21[0x7]; // offset 0x1B21
};
