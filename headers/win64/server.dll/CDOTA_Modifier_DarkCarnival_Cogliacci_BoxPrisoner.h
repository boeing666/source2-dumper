#pragma once

class CDOTA_Modifier_DarkCarnival_Cogliacci_BoxPrisoner : public CDOTA_Buff /*0x0*/  // sizeof 0x1B28, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    CHandle< CBaseEntity > m_hBox; // offset 0x1B18, size 0x4, align 4
    CHandle< CBaseEntity > m_hSwapBox; // offset 0x1B1C, size 0x4, align 4
    CHandle< CBaseEntity > m_hSwapClown; // offset 0x1B20, size 0x4, align 4
    ParticleIndex_t m_nTargetFXIndex; // offset 0x1B24, size 0x4, align 255
};
