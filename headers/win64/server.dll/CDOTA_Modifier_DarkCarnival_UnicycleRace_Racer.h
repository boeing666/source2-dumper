#pragma once

class CDOTA_Modifier_DarkCarnival_UnicycleRace_Racer : public CDOTA_Buff /*0x0*/  // sizeof 0x1B88, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B60]; // offset 0x0
    VectorWS m_vThrowStart; // offset 0x1B60, size 0xC, align 4
    VectorWS m_vThrowEnd; // offset 0x1B6C, size 0xC, align 4
    GameTime_t m_ThrowEndTime; // offset 0x1B78, size 0x4, align 255
    ParticleIndex_t m_nUnicycleHintFX; // offset 0x1B7C, size 0x4, align 255
    bool m_bRacing; // offset 0x1B80, size 0x1, align 1
    bool m_bKnockedOff; // offset 0x1B81, size 0x1, align 1
    char _pad_1B82[0x6]; // offset 0x1B82
};
