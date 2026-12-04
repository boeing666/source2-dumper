#pragma once

class CDOTA_Modifier_DarkCarnival_BonusChicken : public CDOTA_Buff /*0x0*/  // sizeof 0x1B48, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 total_gold; // offset 0x1B18, size 0x4, align 4
    float32 gold_bag_duration; // offset 0x1B1C, size 0x4, align 4
    int32 speed_gain_per_bag_drop; // offset 0x1B20, size 0x4, align 4
    int32 gold_per_bag; // offset 0x1B24, size 0x4, align 4
    int32 damage_per_drop; // offset 0x1B28, size 0x4, align 4
    int32 bags_per_drop; // offset 0x1B2C, size 0x4, align 4
    float32 m_flAccumDamage; // offset 0x1B30, size 0x4, align 4
    int32 m_nBagsDropped; // offset 0x1B34, size 0x4, align 4
    VectorWS m_vStartPos; // offset 0x1B38, size 0xC, align 4
    char _pad_1B44[0x4]; // offset 0x1B44
};
