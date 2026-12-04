#pragma once

class CDOTA_Modifier_DarkCarnival_Elite_Shell : public CDOTA_Buff /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 barrier_amount; // offset 0x1B18, size 0x4, align 4
    float32 barrier_block; // offset 0x1B1C, size 0x4, align 4
    float32 barrier_max_health_pct; // offset 0x1B20, size 0x4, align 4
    float32 counterspell_interval; // offset 0x1B24, size 0x4, align 4
    float32 counterspell_duration; // offset 0x1B28, size 0x4, align 4
    float32 counterspell_trigger_range; // offset 0x1B2C, size 0x4, align 4
    float32 think_interval; // offset 0x1B30, size 0x4, align 4
    bool m_bBarrierInitialized; // offset 0x1B34, size 0x1, align 1
    char _pad_1B35[0x3]; // offset 0x1B35
    GameTime_t m_flNextCounterspellTime; // offset 0x1B38, size 0x4, align 255
    ParticleIndex_t m_nBarrierFXIndex; // offset 0x1B3C, size 0x4, align 255
};
