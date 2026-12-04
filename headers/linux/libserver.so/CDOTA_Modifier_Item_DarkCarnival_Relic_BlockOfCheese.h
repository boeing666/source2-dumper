#pragma once

class CDOTA_Modifier_Item_DarkCarnival_Relic_BlockOfCheese : public CDOTA_Buff_Souvenir /*0x0*/  // sizeof 0x1B30, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B1C]; // offset 0x0
    float32 health_to_barrier_pct; // offset 0x1B1C, size 0x4, align 4
    float32 barrier_regen_pct; // offset 0x1B20, size 0x4, align 4
    float32 regen_delay; // offset 0x1B24, size 0x4, align 4
    float32 m_flBarrier; // offset 0x1B28, size 0x4, align 4
    GameTime_t m_flLastDamageTime; // offset 0x1B2C, size 0x4, align 255
};
