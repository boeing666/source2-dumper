#pragma once

class CDOTA_Modifier_DarkCarnival_TightRope_DaggerThrower : public CDOTA_Buff /*0x0*/  // sizeof 0x1B20, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    CHandle< CBaseEntity > m_hArena; // offset 0x1B18, size 0x4, align 4
    int32 m_nRopeIndex; // offset 0x1B1C, size 0x4, align 4
};
