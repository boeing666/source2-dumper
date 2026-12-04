#pragma once

class CDOTA_Modifier_Item_DC_WandOfTheBrine_Bubble : public CDOTA_Buff /*0x0*/  // sizeof 0x1B28, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 bubble_heal_per_tick; // offset 0x1B18, size 0x4, align 4
    float32 heal_tick_interval; // offset 0x1B1C, size 0x4, align 4
    ParticleIndex_t m_nFXIndex; // offset 0x1B20, size 0x4, align 255
    char _pad_1B24[0x4]; // offset 0x1B24
};
