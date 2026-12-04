#pragma once

class CDOTA_Modifier_DarkCarnival_Aghanim_Passive : public CDOTA_Buff /*0x0*/  // sizeof 0x1B30, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 status_resist; // offset 0x1B18, size 0x4, align 4
    bool m_bDefeated; // offset 0x1B1C, size 0x1, align 1
    bool m_bOutroSpeechFinished; // offset 0x1B1D, size 0x1, align 1
    char _pad_1B1E[0x2]; // offset 0x1B1E
    int32 m_nOutroPhase; // offset 0x1B20, size 0x4, align 4
    GameTime_t m_flOutroSpeechDeadline; // offset 0x1B24, size 0x4, align 255
    ParticleIndex_t m_nPortalFXIndex; // offset 0x1B28, size 0x4, align 255
    char _pad_1B2C[0x4]; // offset 0x1B2C
};
