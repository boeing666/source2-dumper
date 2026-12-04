#pragma once

class CDOTA_Modifier_DarkCarnival_Cogliacci_SummonBox : public CDOTA_Buff /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    CUtlVector< CHandle< CBaseEntity > > m_vecBoxedClowns; // offset 0x1B18, size 0x18, align 8
    ParticleIndex_t m_nTargetFXIndex; // offset 0x1B30, size 0x4, align 255
    int32 m_nTempViewer; // offset 0x1B34, size 0x4, align 4
    int32 clown_count; // offset 0x1B38, size 0x4, align 4
    char _pad_1B3C[0x4]; // offset 0x1B3C
};
