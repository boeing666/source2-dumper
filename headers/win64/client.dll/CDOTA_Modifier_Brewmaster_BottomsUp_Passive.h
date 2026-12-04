#pragma once

class CDOTA_Modifier_Brewmaster_BottomsUp_Passive : public CDOTA_Buff /*0x0*/  // sizeof 0x1B68, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B30]; // offset 0x0
    int32 brewed_up_per_ability; // offset 0x1B30, size 0x4, align 4
    int32 brewed_up_per_proc; // offset 0x1B34, size 0x4, align 4
    int32 brewed_up_max_stack; // offset 0x1B38, size 0x4, align 4
    float32 max_hp_regen; // offset 0x1B3C, size 0x4, align 4
    float32 brewed_up_min_speed; // offset 0x1B40, size 0x4, align 4
    float32 brewed_up_max_speed; // offset 0x1B44, size 0x4, align 4
    float32 speed_toggle_time; // offset 0x1B48, size 0x4, align 4
    float32 stack_duration; // offset 0x1B4C, size 0x4, align 4
    bool m_bMinimumSpeed; // offset 0x1B50, size 0x1, align 1
    char _pad_1B51[0x3]; // offset 0x1B51
    GameTime_t m_SpeedToggleTime; // offset 0x1B54, size 0x4, align 255
    int32 m_nMaxHPRegen; // offset 0x1B58, size 0x4, align 4
    int32 m_nCurrentSpeed; // offset 0x1B5C, size 0x4, align 4
    ParticleIndex_t m_nFXIndex; // offset 0x1B60, size 0x4, align 255
    ParticleIndex_t m_nFXIndexB; // offset 0x1B64, size 0x4, align 255
};
