#pragma once

class CDOTA_Modifier_Item_DarkCarnival_Relic_RunicInfusion : public CDOTA_Buff_Souvenir /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B20]; // offset 0x0
    CUtlVector< int32 > m_vecRuneBag; // offset 0x1B20, size 0x18, align 8
    int32 m_nLastRune; // offset 0x1B38, size 0x4, align 4
    char _pad_1B3C[0x4]; // offset 0x1B3C
};
