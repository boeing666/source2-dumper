#pragma once

class CDOTA_Modifier_DC_Trickster_Cloak_Fade : public CDOTA_Buff /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 active_movement_speed; // offset 0x1B18, size 0x4, align 4
    float32 target_armor; // offset 0x1B1C, size 0x4, align 4
    int32 target_attack_speed; // offset 0x1B20, size 0x4, align 4
    int32 target_movement_speed; // offset 0x1B24, size 0x4, align 4
    int32 barrier_block; // offset 0x1B28, size 0x4, align 4
    int32 barrier_amount; // offset 0x1B2C, size 0x4, align 4
    float32 initial_fade_delay; // offset 0x1B30, size 0x4, align 4
    float32 secondary_fade_delay; // offset 0x1B34, size 0x4, align 4
    float32 m_flCurrentFadeDelay; // offset 0x1B38, size 0x4, align 4
    GameTime_t m_flLastActionTime; // offset 0x1B3C, size 0x4, align 255
};
