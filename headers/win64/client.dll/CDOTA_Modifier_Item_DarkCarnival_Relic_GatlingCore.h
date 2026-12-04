#pragma once

class CDOTA_Modifier_Item_DarkCarnival_Relic_GatlingCore : public CDOTA_Buff_Souvenir /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 bat_time; // offset 0x1B18, size 0x4, align 4
    float32 duration; // offset 0x1B1C, size 0x4, align 4
    float32 grace_period; // offset 0x1B20, size 0x4, align 4
    int32 attack_speed_per_stack; // offset 0x1B24, size 0x4, align 4
    int32 max_stacks; // offset 0x1B28, size 0x4, align 4
    GameTime_t m_flMovingStartTime; // offset 0x1B2C, size 0x4, align 255
    GameTime_t m_flTimeSinceLastMove; // offset 0x1B30, size 0x4, align 255
    bool m_bWasMoving; // offset 0x1B34, size 0x1, align 1
    char _pad_1B35[0x3]; // offset 0x1B35
    float32 m_flBaseAttackTime; // offset 0x1B38, size 0x4, align 4
    char _pad_1B3C[0x4]; // offset 0x1B3C
};
