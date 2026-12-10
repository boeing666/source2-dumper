#pragma once

class CDOTA_Modifier_Item_DC_Arcanists_Armor_Barrier : public CDOTA_Buff /*0x0*/  // sizeof 0x1B28, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 barrier_amount; // offset 0x1B18, size 0x4, align 4
    int32 barrier_block; // offset 0x1B1C, size 0x4, align 4
    int32 barrier_block_creep; // offset 0x1B20, size 0x4, align 4
    int32 active_reflection_pct; // offset 0x1B24, size 0x4, align 4
};
