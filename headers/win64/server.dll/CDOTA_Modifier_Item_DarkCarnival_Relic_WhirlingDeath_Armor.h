#pragma once

class CDOTA_Modifier_Item_DarkCarnival_Relic_WhirlingDeath_Armor : public CDOTA_Buff /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 armor_stack_duration; // offset 0x1B18, size 0x4, align 4
    int32 armor_max_stacks; // offset 0x1B1C, size 0x4, align 4
    float32 armor_per_stack; // offset 0x1B20, size 0x4, align 4
    float32 hp_regen_per_stack; // offset 0x1B24, size 0x4, align 4
    CUtlVector< GameTime_t > m_vecStackExpireTimes; // offset 0x1B28, size 0x18, align 8
};
