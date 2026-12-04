#pragma once

class CDOTA_Unit_Hero_Wisp : public CDOTA_BaseNPC_Hero /*0x0*/  // sizeof 0x2160, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x2148]; // offset 0x0
    ParticleIndex_t m_nAmbientFXIndex; // offset 0x2148, size 0x4, align 255
    ParticleIndex_t m_nStunnedFXIndex; // offset 0x214C, size 0x4, align 255
    ParticleIndex_t m_nTalkFXIndex; // offset 0x2150, size 0x4, align 255
    ParticleIndex_t m_nIllusionFXIndex; // offset 0x2154, size 0x4, align 255
    bool m_bParticleHexed; // offset 0x2158, size 0x1, align 1
    bool m_bParticleStunned; // offset 0x2159, size 0x1, align 1
    bool m_bDetermineAmbientEffect; // offset 0x215A, size 0x1, align 1
    char _pad_215B[0x1]; // offset 0x215B
    float32 m_flPrevHealth; // offset 0x215C, size 0x4, align 4
};
