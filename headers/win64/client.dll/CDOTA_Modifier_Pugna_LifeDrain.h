#pragma once

class CDOTA_Modifier_Pugna_LifeDrain : public CDOTA_Buff /*0x0*/  // sizeof 0x1B58, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 life_drain; // offset 0x1B18, size 0x4, align 4
    float32 health_drain_death_boost; // offset 0x1B1C, size 0x4, align 4
    float32 tick_rate; // offset 0x1B20, size 0x4, align 4
    bool m_bDoRangeCheck; // offset 0x1B24, size 0x1, align 1
    char _pad_1B25[0x3]; // offset 0x1B25
    ParticleIndex_t m_nFXIndex; // offset 0x1B28, size 0x4, align 255
    GameTime_t m_flElapsedTime; // offset 0x1B2C, size 0x4, align 255
    bool m_bPrimary; // offset 0x1B30, size 0x1, align 1
    bool m_bShard; // offset 0x1B31, size 0x1, align 1
    bool m_bFromWard; // offset 0x1B32, size 0x1, align 1
    char _pad_1B33[0x1]; // offset 0x1B33
    CHandle< C_BaseEntity > m_hWard; // offset 0x1B34, size 0x4, align 4
    CHandle< C_BaseEntity > m_hDrainer; // offset 0x1B38, size 0x4, align 4
    int32 m_nDrainID; // offset 0x1B3C, size 0x4, align 4
    float32 spell_amp_drain_duration; // offset 0x1B40, size 0x4, align 4
    int32 max_spell_amp_drain_pct; // offset 0x1B44, size 0x4, align 4
    int32 spell_amp_drain_rate; // offset 0x1B48, size 0x4, align 4
    int32 spell_amp_drain_rate_ward; // offset 0x1B4C, size 0x4, align 4
    int32 spell_amp_drain_max; // offset 0x1B50, size 0x4, align 4
    int32 health_to_mana_rate; // offset 0x1B54, size 0x4, align 4
};
