#pragma once

class CDOTA_Modifier_Enigma_MidnightPulseThinker : public CDOTA_Buff /*0x0*/  // sizeof 0x1B28, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 radius; // offset 0x1B18, size 0x4, align 4
    ParticleIndex_t n_FXIndex; // offset 0x1B1C, size 0x4, align 255
    bool m_bHasGrantedKillEater; // offset 0x1B20, size 0x1, align 1
    char _pad_1B21[0x7]; // offset 0x1B21
};
