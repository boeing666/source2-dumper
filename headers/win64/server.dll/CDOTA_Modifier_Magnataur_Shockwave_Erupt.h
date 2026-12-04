#pragma once

class CDOTA_Modifier_Magnataur_Shockwave_Erupt : public CDOTA_Buff /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 scepter_width; // offset 0x1B18, size 0x4, align 4
    float32 scepter_duration; // offset 0x1B1C, size 0x4, align 4
    bool play_particle; // offset 0x1B20, size 0x1, align 1
    char _pad_1B21[0x3]; // offset 0x1B21
    VectorWS m_vStart; // offset 0x1B24, size 0xC, align 4
    VectorWS m_vEnd; // offset 0x1B30, size 0xC, align 4
    char _pad_1B3C[0x4]; // offset 0x1B3C
};
