#pragma once

class CDOTA_Modifier_Item_DarkCarnival_Relic_RunicInfusion_Empower : public CDOTA_Buff /*0x0*/  // sizeof 0x1B28, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 m_nRune; // offset 0x1B18, size 0x4, align 4
    int32 m_nBonusPct; // offset 0x1B1C, size 0x4, align 4
    int32 m_nShieldAbsorb; // offset 0x1B20, size 0x4, align 4
    int32 m_nShieldAbsorbed; // offset 0x1B24, size 0x4, align 4
};
