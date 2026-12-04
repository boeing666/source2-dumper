#pragma once

class CDOTA_Modifier_Furion_Money_Tree : public CDOTA_Buff /*0x0*/  // sizeof 0x1B50, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 gold_per_bag; // offset 0x1B18, size 0x4, align 4
    float32 tick_interval; // offset 0x1B1C, size 0x4, align 4
    float32 tree_duration; // offset 0x1B20, size 0x4, align 4
    int32 min_throw_range; // offset 0x1B24, size 0x4, align 4
    int32 max_throw_range; // offset 0x1B28, size 0x4, align 4
    float32 gold_bag_duration; // offset 0x1B2C, size 0x4, align 4
    int32 bags_per_tick; // offset 0x1B30, size 0x4, align 4
    float32 hero_level_gold_multiplier; // offset 0x1B34, size 0x4, align 4
    CHandle< CDOTA_TempTree > m_hTree; // offset 0x1B38, size 0x4, align 4
    int32 nTargetHeroLevel; // offset 0x1B3C, size 0x4, align 4
    bool m_bInitialized; // offset 0x1B40, size 0x1, align 1
    char _pad_1B41[0x3]; // offset 0x1B41
    CHandle< CBaseEntity > m_hObstruction; // offset 0x1B44, size 0x4, align 4
    GameTime_t m_timeLastGoldBagSpawn; // offset 0x1B48, size 0x4, align 255
    char _pad_1B4C[0x4]; // offset 0x1B4C
};
