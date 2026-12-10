#pragma once

class CDOTA_Ability_DarkCarnival_Cogliacci_WheelOfWonder : public CDOTABaseAbility /*0x0*/  // sizeof 0x8E8, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x85C]; // offset 0x0
    ParticleIndex_t m_nCastFXIndex; // offset 0x85C, size 0x4, align 255
    int32 num_wheels; // offset 0x860, size 0x4, align 4
    int32 num_waves; // offset 0x864, size 0x4, align 4
    int32 wheel_radius; // offset 0x868, size 0x4, align 4
    float32 wheel_spawn_delay; // offset 0x86C, size 0x4, align 4
    float32 wheel_release_delay; // offset 0x870, size 0x4, align 4
    float32 wheel_spacing; // offset 0x874, size 0x4, align 4
    float32 wheel_interval; // offset 0x878, size 0x4, align 4
    float32 wheel_speed; // offset 0x87C, size 0x4, align 4
    float32 wheel_damage; // offset 0x880, size 0x4, align 4
    float32 wheel_mesmerize_time; // offset 0x884, size 0x4, align 4
    float32 wheel_wave_interval; // offset 0x888, size 0x4, align 4
    float32 rear_wheel_distance; // offset 0x88C, size 0x4, align 4
    float32 m_flWheelLineLength; // offset 0x890, size 0x4, align 4
    bool m_bTransformedWaves; // offset 0x894, size 0x1, align 1
    char _pad_0895[0x3]; // offset 0x895
    float32 m_flWheelCountPct; // offset 0x898, size 0x4, align 4
    float32 m_flEscalationPct; // offset 0x89C, size 0x4, align 4
    float32 m_flCastEscalationPct; // offset 0x8A0, size 0x4, align 4
    int32 m_nWavesLeft; // offset 0x8A4, size 0x4, align 4
    GameTime_t m_NextWave; // offset 0x8A8, size 0x4, align 255
    GameTime_t m_NextWheelCreate; // offset 0x8AC, size 0x4, align 255
    char _pad_08B0[0x30]; // offset 0x8B0
    int32 m_nLastWaveSource; // offset 0x8E0, size 0x4, align 4
    char _pad_08E4[0x4]; // offset 0x8E4
};
