#pragma once

class CDOTA_Modifier_DarkCarnival_SummoningBox : public CDOTA_Buff /*0x0*/  // sizeof 0x1B48, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    ParticleIndex_t m_nFXIndex; // offset 0x1B18, size 0x4, align 255
    ParticleIndex_t m_nRopeFXIndex; // offset 0x1B1C, size 0x4, align 255
    CUtlVector< CHandle< CBaseEntity > > m_vecBoxedUnits; // offset 0x1B20, size 0x18, align 8
    int32 m_nTempViewer; // offset 0x1B38, size 0x4, align 4
    int32 m_nModelScale; // offset 0x1B3C, size 0x4, align 4
    bool m_bRespawnCage; // offset 0x1B40, size 0x1, align 1
    bool m_bContainsElite; // offset 0x1B41, size 0x1, align 1
    char _pad_1B42[0x6]; // offset 0x1B42
};
