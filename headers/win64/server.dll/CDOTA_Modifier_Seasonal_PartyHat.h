#pragma once

class CDOTA_Modifier_Seasonal_PartyHat : public CDOTA_Buff /*0x0*/  // sizeof 0x1B90, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 controlled_unit_search_radius; // offset 0x1B18, size 0x4, align 4
    bool child_modifier; // offset 0x1B1C, size 0x1, align 1
    char _pad_1B1D[0x3]; // offset 0x1B1D
    CUtlVector< ParticleIndex_t > m_vecParticles; // offset 0x1B20, size 0x18, align 8
    CUtlVector< int32 > m_vecHatColors; // offset 0x1B38, size 0x18, align 8
    uint32 m_unVersion; // offset 0x1B50, size 0x4, align 4
    char _pad_1B54[0x4]; // offset 0x1B54
    CUtlVector< CHandle< CBaseEntity > > m_vecNearbyUnits; // offset 0x1B58, size 0x18, align 8
    CUtlVector< GameTime_t > m_vecUnitIdleStartTimes; // offset 0x1B70, size 0x18, align 8
    bool m_bPlayEndcapOnNext; // offset 0x1B88, size 0x1, align 1
    char _pad_1B89[0x7]; // offset 0x1B89
};
