#pragma once

class CDOTA_Modifier_DarkCarnival_Aghanim_SummonPortals_Thinker : public CDOTA_Buff /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 m_nMode; // offset 0x1B18, size 0x4, align 4
    CHandle< CBaseEntity > m_hTarget; // offset 0x1B1C, size 0x4, align 4
    CHandle< CBaseEntity > m_hSpear; // offset 0x1B20, size 0x4, align 4
    ParticleIndex_t m_nPortalFXIndex; // offset 0x1B24, size 0x4, align 255
    char _pad_1B28[0x18]; // offset 0x1B28
};
