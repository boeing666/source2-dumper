#pragma once

class CDOTA_Modifier_Enchantress_Little_Friends_Aura : public CDOTA_Buff /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    CHandle< C_BaseEntity > m_hTarget; // offset 0x1B18, size 0x4, align 4
    int32 m_nAlliesTaunted; // offset 0x1B1C, size 0x4, align 4
    bool m_bRelicTriggered; // offset 0x1B20, size 0x1, align 1
    char _pad_1B21[0x3]; // offset 0x1B21
    float32 radius; // offset 0x1B24, size 0x4, align 4
    int32 damage_amplification; // offset 0x1B28, size 0x4, align 4
    int32 damage_reduction; // offset 0x1B2C, size 0x4, align 4
    float32 root_base_duration; // offset 0x1B30, size 0x4, align 4
    float32 root_per_target; // offset 0x1B34, size 0x4, align 4
    float32 max_root; // offset 0x1B38, size 0x4, align 4
    GameTime_t m_flLastSeen; // offset 0x1B3C, size 0x4, align 255
};
