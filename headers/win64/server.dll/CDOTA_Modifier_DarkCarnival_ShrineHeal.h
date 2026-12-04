#pragma once

class CDOTA_Modifier_DarkCarnival_ShrineHeal : public CDOTA_Buff /*0x0*/  // sizeof 0x1B38, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 max_health_pct; // offset 0x1B18, size 0x4, align 4
    float32 max_mana_pct; // offset 0x1B1C, size 0x4, align 4
    float32 max_health_pct_reduction_per_insanity; // offset 0x1B20, size 0x4, align 4
    float32 max_mana_pct_reduction_per_insanity; // offset 0x1B24, size 0x4, align 4
    float32 health_regen_multiplier; // offset 0x1B28, size 0x4, align 4
    float32 mana_regen_multiplier; // offset 0x1B2C, size 0x4, align 4
    GameTime_t m_flLastHealTime; // offset 0x1B30, size 0x4, align 255
    char _pad_1B34[0x4]; // offset 0x1B34
};
