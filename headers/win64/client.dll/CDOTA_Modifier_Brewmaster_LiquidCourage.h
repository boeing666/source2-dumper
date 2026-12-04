#pragma once

class CDOTA_Modifier_Brewmaster_LiquidCourage : public CDOTA_Buff /*0x0*/  // sizeof 0x1B58, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 damage_threshold; // offset 0x1B18, size 0x4, align 4
    float32 trigger_duration; // offset 0x1B1C, size 0x4, align 4
    float32 damage_reset_interval; // offset 0x1B20, size 0x4, align 4
    float32 trigger_cooldown; // offset 0x1B24, size 0x4, align 4
    float32 status_resist; // offset 0x1B28, size 0x4, align 4
    int32 min_speed; // offset 0x1B2C, size 0x4, align 4
    int32 max_speed; // offset 0x1B30, size 0x4, align 4
    float32 max_hp_regen; // offset 0x1B34, size 0x4, align 4
    float32 speed_toggle_time; // offset 0x1B38, size 0x4, align 4
    int32 m_nCurrentSpeed; // offset 0x1B3C, size 0x4, align 4
    int32 m_nDamageTaken; // offset 0x1B40, size 0x4, align 4
    GameTime_t m_flLastDamageTime; // offset 0x1B44, size 0x4, align 255
    bool m_bForceActive; // offset 0x1B48, size 0x1, align 1
    bool m_bShardDrink; // offset 0x1B49, size 0x1, align 1
    bool m_bMinimumSpeed; // offset 0x1B4A, size 0x1, align 1
    char _pad_1B4B[0x1]; // offset 0x1B4B
    GameTime_t m_SpeedToggleTime; // offset 0x1B4C, size 0x4, align 255
    ParticleIndex_t m_nFXIndex; // offset 0x1B50, size 0x4, align 255
    char _pad_1B54[0x4]; // offset 0x1B54
};
