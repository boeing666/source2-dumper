#pragma once

class CDOTA_Unit_SpiritBear : public CDOTA_BaseNPC_Hero /*0x0*/  // sizeof 0x2430, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x2428]; // offset 0x0
    bool m_bShouldRespawn; // offset 0x2428, size 0x1, align 1
    bool m_bStolen; // offset 0x2429, size 0x1, align 1
    char _pad_242A[0x6]; // offset 0x242A
};
