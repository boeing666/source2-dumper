#pragma once

class CDOTA_Modifier_Item_Pirate_Hat : public CDOTA_Buff_Item /*0x0*/  // sizeof 0x1B28, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 gold_steal_base; // offset 0x1B18, size 0x4, align 4
    int32 gold_steal_kill; // offset 0x1B1C, size 0x4, align 4
    float32 gold_steal_range; // offset 0x1B20, size 0x4, align 4
    float32 gold_loss_reduction; // offset 0x1B24, size 0x4, align 4
};
