#pragma once

class CDOTA_Ability_DarkCarnival_Cogliacci_WheelOfWonder : public CDOTABaseAbility /*0x0*/  // sizeof 0x610, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x580]; // offset 0x0
    ParticleIndex_t m_nCastFXIndex; // offset 0x580, size 0x4, align 255
    int32 num_wheels; // offset 0x584, size 0x4, align 4
    int32 num_waves; // offset 0x588, size 0x4, align 4
    int32 wheel_radius; // offset 0x58C, size 0x4, align 4
    float32 wheel_spawn_delay; // offset 0x590, size 0x4, align 4
    float32 wheel_release_delay; // offset 0x594, size 0x4, align 4
    float32 wheel_spacing; // offset 0x598, size 0x4, align 4
    float32 wheel_interval; // offset 0x59C, size 0x4, align 4
    float32 wheel_speed; // offset 0x5A0, size 0x4, align 4
    float32 wheel_damage; // offset 0x5A4, size 0x4, align 4
    float32 wheel_mesmerize_time; // offset 0x5A8, size 0x4, align 4
    float32 wheel_wave_interval; // offset 0x5AC, size 0x4, align 4
    float32 rear_wheel_distance; // offset 0x5B0, size 0x4, align 4
    float32 m_flWheelLineLength; // offset 0x5B4, size 0x4, align 4
    bool m_bTransformedWaves; // offset 0x5B8, size 0x1, align 1
    char _pad_05B9[0x3]; // offset 0x5B9
    float32 m_flWheelCountPct; // offset 0x5BC, size 0x4, align 4
    float32 m_flEscalationPct; // offset 0x5C0, size 0x4, align 4
    float32 m_flCastEscalationPct; // offset 0x5C4, size 0x4, align 4
    int32 m_nWavesLeft; // offset 0x5C8, size 0x4, align 4
    GameTime_t m_NextWave; // offset 0x5CC, size 0x4, align 255
    GameTime_t m_NextWheelCreate; // offset 0x5D0, size 0x4, align 255
    char _pad_05D4[0x34]; // offset 0x5D4
    int32 m_nLastWaveSource; // offset 0x608, size 0x4, align 4
    char _pad_060C[0x4]; // offset 0x60C
};
