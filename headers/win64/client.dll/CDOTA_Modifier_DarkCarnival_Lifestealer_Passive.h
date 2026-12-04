#pragma once

class CDOTA_Modifier_DarkCarnival_Lifestealer_Passive : public CDOTA_Buff /*0x0*/  // sizeof 0x1B60, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 damage_counter_duration; // offset 0x1B18, size 0x4, align 4
    float32 damage_threshold_pct_of_max; // offset 0x1B1C, size 0x4, align 4
    float32 enrage_duration; // offset 0x1B20, size 0x4, align 4
    int32 damage_counter_tiers; // offset 0x1B24, size 0x4, align 4
    float32 time_before_reduction; // offset 0x1B28, size 0x4, align 4
    int32 enrage_movespeed_bonus; // offset 0x1B2C, size 0x4, align 4
    int32 enrage_attack_speed_bonus; // offset 0x1B30, size 0x4, align 4
    float32 enrage_model_scale_bonus; // offset 0x1B34, size 0x4, align 4
    float32 m_flRecentDamageTaken; // offset 0x1B38, size 0x4, align 4
    int32 m_nOverheadParticleTier; // offset 0x1B3C, size 0x4, align 4
    float32 m_flDamageThreshold; // offset 0x1B40, size 0x4, align 4
    float32 m_flDamagePerTier; // offset 0x1B44, size 0x4, align 4
    GameTime_t m_flLastDamageTakenTime; // offset 0x1B48, size 0x4, align 255
    GameTime_t m_flLastReductionTime; // offset 0x1B4C, size 0x4, align 255
    GameTime_t m_flEnrageStartTime; // offset 0x1B50, size 0x4, align 255
    ParticleIndex_t m_nParticleIndex; // offset 0x1B54, size 0x4, align 255
    ParticleIndex_t m_nRageParticleIndex; // offset 0x1B58, size 0x4, align 255
    ParticleIndex_t m_nStatusParticleIndex; // offset 0x1B5C, size 0x4, align 255
};
