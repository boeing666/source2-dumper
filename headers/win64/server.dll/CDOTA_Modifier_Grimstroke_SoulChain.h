#pragma once

class CDOTA_Modifier_Grimstroke_SoulChain : public CDOTA_Buff /*0x0*/  // sizeof 0x1B70, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    CHandle< CBaseEntity > m_hPartner; // offset 0x1B18, size 0x4, align 4
    bool m_bIsPrimary; // offset 0x1B1C, size 0x1, align 1
    bool m_bEscaped; // offset 0x1B1D, size 0x1, align 1
    bool m_bTethered; // offset 0x1B1E, size 0x1, align 1
    char _pad_1B1F[0x1]; // offset 0x1B1F
    ParticleIndex_t m_nFXIndex; // offset 0x1B20, size 0x4, align 255
    ParticleIndex_t m_nFXIndexA; // offset 0x1B24, size 0x4, align 255
    ParticleIndex_t m_nFXIndexB; // offset 0x1B28, size 0x4, align 255
    bool m_bStartedLeashSound; // offset 0x1B2C, size 0x1, align 1
    char _pad_1B2D[0x3]; // offset 0x1B2D
    float32 m_fLeashDistance; // offset 0x1B30, size 0x4, align 4
    GameTime_t m_fOriginalStartTime; // offset 0x1B34, size 0x4, align 255
    ParticleIndex_t m_nOverheadFXIndex; // offset 0x1B38, size 0x4, align 255
    float32 chain_latch_radius; // offset 0x1B3C, size 0x4, align 4
    float32 chain_break_distance; // offset 0x1B40, size 0x4, align 4
    float32 leash_limit_multiplier; // offset 0x1B44, size 0x4, align 4
    float32 chain_duration; // offset 0x1B48, size 0x4, align 4
    float32 creep_duration_pct; // offset 0x1B4C, size 0x4, align 4
    int32 bonus_reflected_spell_damage; // offset 0x1B50, size 0x4, align 4
    char _pad_1B54[0x1C]; // offset 0x1B54
};
