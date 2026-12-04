#pragma once

class CDOTA_Ability_DarkCarnival_Aghanim_ShardAttack : public CDOTABaseAbility /*0x0*/  // sizeof 0x920, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x85C]; // offset 0x0
    int32 m_nPattern; // offset 0x85C, size 0x4, align 4
    int32 m_nCastCount; // offset 0x860, size 0x4, align 4
    int32 m_nSpiralCastCount; // offset 0x864, size 0x4, align 4
    int32 m_nRingCastCount; // offset 0x868, size 0x4, align 4
    int32 m_nSpinnerCastCount; // offset 0x86C, size 0x4, align 4
    ParticleIndex_t m_nChannelFXIndex; // offset 0x870, size 0x4, align 255
    char _pad_0874[0x1C]; // offset 0x874
    int32 m_nSpiralProjectiles; // offset 0x890, size 0x4, align 4
    int32 m_nSpiralProjectileWaves; // offset 0x894, size 0x4, align 4
    int32 m_nSpiralProjectileSpeed; // offset 0x898, size 0x4, align 4
    float32 m_flSpiralProjectileRotationSpeed; // offset 0x89C, size 0x4, align 4
    float32 m_flSpiralProjectileWidth; // offset 0x8A0, size 0x4, align 4
    int32 m_nSpiralProjectileDamage; // offset 0x8A4, size 0x4, align 4
    float32 m_flSpiralSpeedChangeInterval; // offset 0x8A8, size 0x4, align 4
    float32 m_flSpiralYaw; // offset 0x8AC, size 0x4, align 4
    float32 m_flSpiralYawStep; // offset 0x8B0, size 0x4, align 4
    float32 m_flSpiralWaveInterval; // offset 0x8B4, size 0x4, align 4
    GameTime_t m_flSpiralNextWaveTime; // offset 0x8B8, size 0x4, align 255
    GameTime_t m_flSpiralSpeedToggleTime; // offset 0x8BC, size 0x4, align 255
    bool m_bSpiralSpeedingUp; // offset 0x8C0, size 0x1, align 1
    bool m_bReverse; // offset 0x8C1, size 0x1, align 1
    char _pad_08C2[0x2]; // offset 0x8C2
    float32 m_flCurSpeed; // offset 0x8C4, size 0x4, align 4
    int32 m_nToggleCount; // offset 0x8C8, size 0x4, align 4
    int32 m_nShardVariant; // offset 0x8CC, size 0x4, align 4
    int32 m_nRingProjectiles; // offset 0x8D0, size 0x4, align 4
    int32 m_nRingGaps; // offset 0x8D4, size 0x4, align 4
    float32 m_flRingProjectileSpeed; // offset 0x8D8, size 0x4, align 4
    char _pad_08DC[0x34]; // offset 0x8DC
    VectorWS m_vSpinnerCenter; // offset 0x910, size 0xC, align 4
    float32 m_flSpinnerRotationSpeed; // offset 0x91C, size 0x4, align 4
};
