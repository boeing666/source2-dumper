#pragma once

class CDOTA_Modifier_Marci_Guardian_Buff : public CDOTA_Buff /*0x0*/  // sizeof 0x1B48, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 lifesteal_pct; // offset 0x1B18, size 0x4, align 4
    int32 bonus_damage; // offset 0x1B1C, size 0x4, align 4
    int32 bonus_attack_range; // offset 0x1B20, size 0x4, align 4
    int32 max_partner_distance; // offset 0x1B24, size 0x4, align 4
    int32 max_partner_penalty; // offset 0x1B28, size 0x4, align 4
    int32 creep_lifesteal_reduction_pct; // offset 0x1B2C, size 0x4, align 4
    float32 m_fLifestealPct; // offset 0x1B30, size 0x4, align 4
    float32 m_fDamageAbsorbed; // offset 0x1B34, size 0x4, align 4
    bool m_bActive; // offset 0x1B38, size 0x1, align 1
    char _pad_1B39[0x3]; // offset 0x1B39
    ParticleIndex_t m_nFxIndex; // offset 0x1B3C, size 0x4, align 255
    CHandle< CBaseEntity > m_hPartner; // offset 0x1B40, size 0x4, align 4
    char _pad_1B44[0x4]; // offset 0x1B44
};
