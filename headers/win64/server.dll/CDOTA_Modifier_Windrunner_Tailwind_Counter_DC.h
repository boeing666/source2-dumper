#pragma once

class CDOTA_Modifier_Windrunner_Tailwind_Counter_DC : public CDOTA_Buff /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 mostRecentBuffTime; // offset 0x1B18, size 0x4, align 4
    float32 initializeTime; // offset 0x1B1C, size 0x4, align 4
    float32 effectSpeedMax; // offset 0x1B20, size 0x4, align 4
    float32 effectSpeedMin; // offset 0x1B24, size 0x4, align 4
    float32 currentEffectSpeed; // offset 0x1B28, size 0x4, align 4
    Vector particleLingerInfo; // offset 0x1B2C, size 0xC, align 4
    ParticleIndex_t m_nFXIndex; // offset 0x1B38, size 0x4, align 255
    char _pad_1B3C[0x4]; // offset 0x1B3C
};
