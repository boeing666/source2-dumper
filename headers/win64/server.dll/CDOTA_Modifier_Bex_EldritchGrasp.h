#pragma once

class CDOTA_Modifier_Bex_EldritchGrasp : public CDOTA_Buff /*0x0*/  // sizeof 0x1B38, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 tentacle_range; // offset 0x1B18, size 0x4, align 4
    float32 latch_range; // offset 0x1B1C, size 0x4, align 4
    CUtlVector< CHandle< CBaseEntity > > m_vecVictims; // offset 0x1B20, size 0x18, align 8
};
