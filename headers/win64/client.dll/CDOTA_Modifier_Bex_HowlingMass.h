#pragma once

class CDOTA_Modifier_Bex_HowlingMass : public CDOTA_Buff /*0x0*/  // sizeof 0x1BB0, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 damage_tick_rate; // offset 0x1B18, size 0x4, align 4
    float32 damage_per_second; // offset 0x1B1C, size 0x4, align 4
    float32 madness_per_second; // offset 0x1B20, size 0x4, align 4
    VectorWS m_vPreviousLocation; // offset 0x1B24, size 0xC, align 4
    VectorWS m_vDesiredLocation; // offset 0x1B30, size 0xC, align 4
    GameTime_t m_flLastTentacleLaunchTime; // offset 0x1B3C, size 0x4, align 255
    float32 tentacle_cooldown; // offset 0x1B40, size 0x4, align 4
    char _pad_1B44[0x1C]; // offset 0x1B44
    int32 m_nLastSentTentacleIndex; // offset 0x1B60, size 0x4, align 4
    int32 m_nTentacleToDestroyIndex; // offset 0x1B64, size 0x4, align 4
    VectorWS m_vCurrentTentacleLocation; // offset 0x1B68, size 0xC, align 4
    int32 break_distance; // offset 0x1B74, size 0x4, align 4
    int32 shield_base; // offset 0x1B78, size 0x4, align 4
    int32 total_shield; // offset 0x1B7C, size 0x4, align 4
    int32 m_nDamageAbsorbed; // offset 0x1B80, size 0x4, align 4
    int32 status_resistance; // offset 0x1B84, size 0x4, align 4
    float32 model_scale_animate_time; // offset 0x1B88, size 0x4, align 4
    bool m_bEnableMotionController; // offset 0x1B8C, size 0x1, align 1
    bool m_bInAggressiveStance; // offset 0x1B8D, size 0x1, align 1
    char _pad_1B8E[0x2]; // offset 0x1B8E
    int32 m_iPoseParameterBiting; // offset 0x1B90, size 0x4, align 4
    char _pad_1B94[0xC]; // offset 0x1B94
    Quaternion m_qBallOrientation; // offset 0x1BA0, size 0x10, align 16
};
