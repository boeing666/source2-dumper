#pragma once

class CDOTA_Modifier_Item_DarkCarnival_Relic_BerserkersBlood_Burn : public CDOTA_Buff /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 burn_damage_per_stack; // offset 0x1B18, size 0x4, align 4
    char _pad_1B1C[0x1C]; // offset 0x1B1C
    float32 m_flTimeSinceBurn; // offset 0x1B38, size 0x4, align 4
    char _pad_1B3C[0x4]; // offset 0x1B3C
};
