#pragma once

class CDOTA_Modifier_Shredder_TimberChain_DC_Ally : public CDOTA_Buff /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    CUtlVector< CHandle< CBaseEntity > > m_hDamaged; // offset 0x1B18, size 0x18, align 8
    CHandle< CBaseEntity > m_hTarget; // offset 0x1B30, size 0x4, align 4
    int32 speed; // offset 0x1B34, size 0x4, align 4
    int32 radius; // offset 0x1B38, size 0x4, align 4
    int32 damage; // offset 0x1B3C, size 0x4, align 4
};
