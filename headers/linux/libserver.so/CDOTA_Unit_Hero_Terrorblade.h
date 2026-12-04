#pragma once

class CDOTA_Unit_Hero_Terrorblade : public CDOTA_BaseNPC_Hero /*0x0*/  // sizeof 0x2440, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x2428]; // offset 0x0
    ParticleIndex_t m_nFXDeath; // offset 0x2428, size 0x4, align 255
    char _pad_242C[0x4]; // offset 0x242C
    CUtlString m_szResponseCriteria; // offset 0x2430, size 0x8, align 8
    uint32 m_nArcanaColor; // offset 0x2438, size 0x4, align 4
    char _pad_243C[0x4]; // offset 0x243C
};
