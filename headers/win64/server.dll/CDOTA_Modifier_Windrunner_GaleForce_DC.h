#pragma once

class CDOTA_Modifier_Windrunner_GaleForce_DC : public CDOTA_Buff /*0x0*/  // sizeof 0x1B50, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    VectorWS m_vEndpoint; // offset 0x1B18, size 0xC, align 4
    VectorWS m_vFlowPosition; // offset 0x1B24, size 0xC, align 4
    Vector m_vPull; // offset 0x1B30, size 0xC, align 4
    ParticleIndex_t m_nFXIndex; // offset 0x1B3C, size 0x4, align 255
    GameTime_t m_flLastThinkTime; // offset 0x1B40, size 0x4, align 255
    float32 wind_strength; // offset 0x1B44, size 0x4, align 4
    char _pad_1B48[0x8]; // offset 0x1B48
};
