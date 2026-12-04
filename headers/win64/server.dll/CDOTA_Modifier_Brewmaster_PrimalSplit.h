#pragma once

class CDOTA_Modifier_Brewmaster_PrimalSplit : public CDOTA_Buff /*0x0*/  // sizeof 0x1B30, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    CHandle< CBaseEntity > m_hTarget; // offset 0x1B18, size 0x4, align 4
    CHandle< CBaseEntity > m_hSecondaryTarget; // offset 0x1B1C, size 0x4, align 4
    CHandle< CBaseEntity > m_hTertiaryTarget; // offset 0x1B20, size 0x4, align 4
    CHandle< CBaseEntity > m_hReturnBrewling; // offset 0x1B24, size 0x4, align 4
    int32 primal_split_cancel; // offset 0x1B28, size 0x4, align 4
    int32 m_nFXIndex; // offset 0x1B2C, size 0x4, align 4
};
