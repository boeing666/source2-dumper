#pragma once

class CDOTA_Modifier_Tiny_Avalanche : public CDOTA_Buff /*0x0*/  // sizeof 0x1B50, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    CUtlVector< C_DOTA_BaseNPC* > m_pHeroesHit; // offset 0x1B18, size 0x18, align 8
    float32 radius; // offset 0x1B30, size 0x4, align 4
    float32 total_duration; // offset 0x1B34, size 0x4, align 4
    float32 stun_duration; // offset 0x1B38, size 0x4, align 4
    int32 tick_count; // offset 0x1B3C, size 0x4, align 4
    int32 toss_damage_bonus_pct; // offset 0x1B40, size 0x4, align 4
    int32 m_damage; // offset 0x1B44, size 0x4, align 4
    int32 m_nTicks; // offset 0x1B48, size 0x4, align 4
    char _pad_1B4C[0x4]; // offset 0x1B4C
};
