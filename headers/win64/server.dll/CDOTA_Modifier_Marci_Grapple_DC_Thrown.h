#pragma once

class CDOTA_Modifier_Marci_Grapple_DC_Thrown : public CDOTA_Buff /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 air_duration; // offset 0x1B18, size 0x4, align 4
    float32 air_height; // offset 0x1B1C, size 0x4, align 4
    VectorWS m_vStart; // offset 0x1B20, size 0xC, align 4
    VectorWS m_vDestination; // offset 0x1B2C, size 0xC, align 4
    float32 m_flElapsed; // offset 0x1B38, size 0x4, align 4
    char _pad_1B3C[0x4]; // offset 0x1B3C
};
