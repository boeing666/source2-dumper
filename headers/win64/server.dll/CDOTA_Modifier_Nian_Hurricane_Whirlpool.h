#pragma once

class CDOTA_Modifier_Nian_Hurricane_Whirlpool : public CDOTA_Buff /*0x0*/  // sizeof 0x1B28, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 pull_switch_interval; // offset 0x1B18, size 0x4, align 4
    int32 pull_speed; // offset 0x1B1C, size 0x4, align 4
    bool m_bForward; // offset 0x1B20, size 0x1, align 1
    char _pad_1B21[0x3]; // offset 0x1B21
    ParticleIndex_t m_nfxIndex; // offset 0x1B24, size 0x4, align 255
};
