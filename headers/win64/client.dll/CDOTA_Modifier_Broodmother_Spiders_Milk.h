#pragma once

class CDOTA_Modifier_Broodmother_Spiders_Milk : public CDOTA_Buff /*0x0*/  // sizeof 0x1B28, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 kill_heal_heroes; // offset 0x1B18, size 0x4, align 4
    int32 kill_creeps_penalty; // offset 0x1B1C, size 0x4, align 4
    float32 kill_heal_aoe; // offset 0x1B20, size 0x4, align 4
    float32 kill_heal_duration; // offset 0x1B24, size 0x4, align 4
};
