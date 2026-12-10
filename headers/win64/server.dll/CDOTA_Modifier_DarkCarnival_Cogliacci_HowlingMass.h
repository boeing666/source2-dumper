#pragma once

class CDOTA_Modifier_DarkCarnival_Cogliacci_HowlingMass : public CDOTA_Buff /*0x0*/  // sizeof 0x1BC8, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 m_flBallRadius; // offset 0x1B18, size 0x4, align 4
    float32 m_flBallZDelta; // offset 0x1B1C, size 0x4, align 4
    char _pad_1B20[0x18]; // offset 0x1B20
    GameTime_t m_flLastTentacleLaunchTime; // offset 0x1B38, size 0x4, align 255
    Vector m_vVelocity; // offset 0x1B3C, size 0xC, align 4
    float32 m_flWobblePhase; // offset 0x1B48, size 0x4, align 4
    VectorWS m_vStartPosition; // offset 0x1B4C, size 0xC, align 4
    VectorWS m_vDestination; // offset 0x1B58, size 0xC, align 4
    int32 m_nStage; // offset 0x1B64, size 0x4, align 4
    bool m_bRolling; // offset 0x1B68, size 0x1, align 1
    bool m_bArrived; // offset 0x1B69, size 0x1, align 1
    bool m_bRanOver; // offset 0x1B6A, size 0x1, align 1
    char _pad_1B6B[0x1]; // offset 0x1B6B
    GameTime_t m_flPauseEndTime; // offset 0x1B6C, size 0x4, align 255
    float32 howling_mass_run_over_radius; // offset 0x1B70, size 0x4, align 4
    float32 howling_mass_run_through_distance; // offset 0x1B74, size 0x4, align 4
    float32 howling_mass_pause_distance; // offset 0x1B78, size 0x4, align 4
    float32 howling_mass_pause_duration; // offset 0x1B7C, size 0x4, align 4
    float32 howling_mass_arrive_distance; // offset 0x1B80, size 0x4, align 4
    float32 howling_mass_tentacle_spring_k; // offset 0x1B84, size 0x4, align 4
    float32 howling_mass_constant_movement_force; // offset 0x1B88, size 0x4, align 4
    float32 howling_mass_resistance_coefficient; // offset 0x1B8C, size 0x4, align 4
    float32 howling_mass_resistance_power; // offset 0x1B90, size 0x4, align 4
    float32 howling_mass_max_velocity; // offset 0x1B94, size 0x4, align 4
    float32 howling_mass_tentacle_cooldown; // offset 0x1B98, size 0x4, align 4
    float32 howling_mass_wobble_fade_start; // offset 0x1B9C, size 0x4, align 4
    float32 howling_mass_wobble_fade_range; // offset 0x1BA0, size 0x4, align 4
    float32 howling_mass_wobble_amplitude; // offset 0x1BA4, size 0x4, align 4
    float32 howling_mass_wobble_period; // offset 0x1BA8, size 0x4, align 4
    float32 howling_mass_wobble_jitter; // offset 0x1BAC, size 0x4, align 4
    float32 howling_mass_tentacle_min_distance; // offset 0x1BB0, size 0x4, align 4
    float32 howling_mass_tentacle_max_distance; // offset 0x1BB4, size 0x4, align 4
    float32 howling_mass_tentacle_duration; // offset 0x1BB8, size 0x4, align 4
    float32 howling_mass_tentacle_pull_delay; // offset 0x1BBC, size 0x4, align 4
    float32 howling_mass_tentacle_strength_ramp_time; // offset 0x1BC0, size 0x4, align 4
    float32 howling_mass_tentacle_initial_rest_length_mult; // offset 0x1BC4, size 0x4, align 4
};
