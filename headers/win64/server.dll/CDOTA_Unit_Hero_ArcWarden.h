#pragma once

class CDOTA_Unit_Hero_ArcWarden : public CDOTA_BaseNPC_Hero /*0x0*/  // sizeof 0x2160, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x2150]; // offset 0x0
    ParticleIndex_t m_nTalkFXIndex; // offset 0x2150, size 0x4, align 255
    ParticleIndex_t m_nFXDeath; // offset 0x2154, size 0x4, align 255
    ParticleIndex_t m_nTempestFX; // offset 0x2158, size 0x4, align 255
    char _pad_215C[0x4]; // offset 0x215C
};
