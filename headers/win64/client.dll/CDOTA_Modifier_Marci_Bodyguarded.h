#pragma once

class CDOTA_Modifier_Marci_Bodyguarded : public CDOTA_Buff /*0x0*/  // sizeof 0x1B50, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 bodyguard_attack_range_buffer; // offset 0x1B18, size 0x4, align 4
    float32 lifesteal_pct; // offset 0x1B1C, size 0x4, align 4
    int32 bonus_damage; // offset 0x1B20, size 0x4, align 4
    int32 max_partner_penalty; // offset 0x1B24, size 0x4, align 4
    int32 creep_lifesteal_reduction_pct; // offset 0x1B28, size 0x4, align 4
    int32 shared_healing_percent; // offset 0x1B2C, size 0x4, align 4
    float32 shared_barrier; // offset 0x1B30, size 0x4, align 4
    float32 shared_barrier_replenish_amount; // offset 0x1B34, size 0x4, align 4
    float32 counter_cooldown; // offset 0x1B38, size 0x4, align 4
    GameTime_t m_flLastCounterTime; // offset 0x1B3C, size 0x4, align 255
    bool bHasCountered; // offset 0x1B40, size 0x1, align 1
    char _pad_1B41[0x3]; // offset 0x1B41
    int32 m_nDamageAbsorbed; // offset 0x1B44, size 0x4, align 4
    CHandle< C_BaseEntity > m_hPartner; // offset 0x1B48, size 0x4, align 4
    char _pad_1B4C[0x4]; // offset 0x1B4C
};
