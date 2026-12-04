#pragma once

class CDOTA_Unit_Hero_Wisp : public CDOTA_BaseNPC_Hero /*0x0*/  // sizeof 0x2440, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x2428]; // offset 0x0
    ParticleIndex_t m_nAmbientFXIndex; // offset 0x2428, size 0x4, align 255
    ParticleIndex_t m_nStunnedFXIndex; // offset 0x242C, size 0x4, align 255
    ParticleIndex_t m_nTalkFXIndex; // offset 0x2430, size 0x4, align 255
    ParticleIndex_t m_nIllusionFXIndex; // offset 0x2434, size 0x4, align 255
    bool m_bParticleHexed; // offset 0x2438, size 0x1, align 1
    bool m_bParticleStunned; // offset 0x2439, size 0x1, align 1
    bool m_bDetermineAmbientEffect; // offset 0x243A, size 0x1, align 1
    char _pad_243B[0x1]; // offset 0x243B
    float32 m_flPrevHealth; // offset 0x243C, size 0x4, align 4
};
