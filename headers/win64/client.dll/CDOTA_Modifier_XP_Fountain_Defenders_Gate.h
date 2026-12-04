#pragma once

class CDOTA_Modifier_XP_Fountain_Defenders_Gate : public CDOTA_Buff /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    CUtlVector< CHandle< C_BaseEntity > > m_vecBlockers; // offset 0x1B18, size 0x18, align 8
    int32 team_number; // offset 0x1B30, size 0x4, align 4
    ParticleIndex_t m_nFXIndex; // offset 0x1B34, size 0x4, align 255
    float32 radius; // offset 0x1B38, size 0x4, align 4
    char _pad_1B3C[0x4]; // offset 0x1B3C
};
