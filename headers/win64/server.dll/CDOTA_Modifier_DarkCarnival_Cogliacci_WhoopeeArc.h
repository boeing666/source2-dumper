#pragma once

class CDOTA_Modifier_DarkCarnival_Cogliacci_WhoopeeArc : public CDOTA_Buff /*0x0*/  // sizeof 0x1B30, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    VectorWS m_vStartPosition; // offset 0x1B18, size 0xC, align 4
    float32 m_flEndZ; // offset 0x1B24, size 0x4, align 4
    float32 m_flDistance; // offset 0x1B28, size 0x4, align 4
    float32 whoopee_arc_height; // offset 0x1B2C, size 0x4, align 4
};
