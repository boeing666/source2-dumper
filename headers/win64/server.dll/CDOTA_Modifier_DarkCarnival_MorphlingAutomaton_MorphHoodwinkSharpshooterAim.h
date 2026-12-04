#pragma once

class CDOTA_Modifier_DarkCarnival_MorphlingAutomaton_MorphHoodwinkSharpshooterAim : public CDOTA_Buff /*0x0*/  // sizeof 0x1B38, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B1C]; // offset 0x0
    ParticleIndex_t m_nAimFXIndex; // offset 0x1B1C, size 0x4, align 255
    GameTime_t m_ReleaseTime; // offset 0x1B20, size 0x4, align 255
    GameTime_t m_RetryCastTime; // offset 0x1B24, size 0x4, align 255
    bool m_bCharging; // offset 0x1B28, size 0x1, align 1
    bool m_bRetriedCast; // offset 0x1B29, size 0x1, align 1
    char _pad_1B2A[0x2]; // offset 0x1B2A
    float32 arrow_width; // offset 0x1B2C, size 0x4, align 4
    float32 charge_time; // offset 0x1B30, size 0x4, align 4
    char _pad_1B34[0x4]; // offset 0x1B34
};
