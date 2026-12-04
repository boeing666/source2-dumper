#pragma once

class CDOTA_Modifier_Item_DarkCarnival_Relic_HypnoticSalts : public CDOTA_Buff_Souvenir /*0x0*/  // sizeof 0x1B20, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 duration_per_kill; // offset 0x1B18, size 0x4, align 4
    float32 duration_per_captain_kill; // offset 0x1B1C, size 0x4, align 4
};
