#pragma once

class CDOTA_Modifier_Bex_HowlingMass_HorrorRetaliate_Tracker : public CDOTA_Buff /*0x0*/  // sizeof 0x1B38, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 horror_release_interval; // offset 0x1B18, size 0x4, align 4
    char _pad_1B1C[0x4]; // offset 0x1B1C
    CUtlVector< CHandle< CDOTA_BaseNPC > > m_vecHorrorTargets; // offset 0x1B20, size 0x18, align 8
};
