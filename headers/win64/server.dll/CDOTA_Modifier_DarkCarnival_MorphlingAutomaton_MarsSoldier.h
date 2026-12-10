#pragma once

class CDOTA_Modifier_DarkCarnival_MorphlingAutomaton_MarsSoldier : public CDOTA_Buff /*0x0*/  // sizeof 0x1B38, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B24]; // offset 0x0
    ParticleIndex_t m_nAimFXIndex; // offset 0x1B24, size 0x4, align 255
    bool m_bThrown; // offset 0x1B28, size 0x1, align 1
    char _pad_1B29[0x3]; // offset 0x1B29
    float32 soldier_linger_duration; // offset 0x1B2C, size 0x4, align 4
    float32 m_flSpearFlightTime; // offset 0x1B30, size 0x4, align 4
    char _pad_1B34[0x4]; // offset 0x1B34
};
