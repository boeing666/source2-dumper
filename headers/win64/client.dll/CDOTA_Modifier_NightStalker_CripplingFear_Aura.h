#pragma once

class CDOTA_Modifier_NightStalker_CripplingFear_Aura : public CDOTA_Buff /*0x0*/  // sizeof 0x1B48, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 radius; // offset 0x1B18, size 0x4, align 4
    int32 death_refresh; // offset 0x1B1C, size 0x4, align 4
    float32 mana_pct_cost; // offset 0x1B20, size 0x4, align 4
    float32 mana_interval; // offset 0x1B24, size 0x4, align 4
    ParticleIndex_t m_nFXIndex; // offset 0x1B28, size 0x4, align 255
    float32 base_duration; // offset 0x1B2C, size 0x4, align 4
    GameTime_t m_flStartTime; // offset 0x1B30, size 0x4, align 255
    char _pad_1B34[0x14]; // offset 0x1B34
};
