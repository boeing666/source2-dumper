#pragma once

class CDOTA_Modifier_Item_DarkCarnival_Relic_AggronsLuckyTibia : public CDOTA_Buff_Souvenir /*0x0*/  // sizeof 0x1B28, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 refresh_pct; // offset 0x1B18, size 0x4, align 4
    float32 cast_delay; // offset 0x1B1C, size 0x4, align 4
    CHandle< C_BaseEntity > m_hRefreshAbility; // offset 0x1B20, size 0x4, align 4
    bool m_bWasJustRefreshed; // offset 0x1B24, size 0x1, align 1
    char _pad_1B25[0x3]; // offset 0x1B25
};
