#pragma once

class CDOTA_Ability_DarkCarnival_Aghanim_ShardAttack : public CDOTABaseAbility /*0x0*/  // sizeof 0x640, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x580]; // offset 0x0
    int32 m_nPattern; // offset 0x580, size 0x4, align 4
    int32 m_nCastCount; // offset 0x584, size 0x4, align 4
    int32 m_nSpiralCastCount; // offset 0x588, size 0x4, align 4
    int32 m_nRingCastCount; // offset 0x58C, size 0x4, align 4
    int32 m_nSpinnerCastCount; // offset 0x590, size 0x4, align 4
    ParticleIndex_t m_nChannelFXIndex; // offset 0x594, size 0x4, align 255
    char _pad_0598[0x18]; // offset 0x598
    int32 m_nSpiralProjectiles; // offset 0x5B0, size 0x4, align 4
    int32 m_nSpiralProjectileWaves; // offset 0x5B4, size 0x4, align 4
    int32 m_nSpiralProjectileSpeed; // offset 0x5B8, size 0x4, align 4
    float32 m_flSpiralProjectileRotationSpeed; // offset 0x5BC, size 0x4, align 4
    float32 m_flSpiralProjectileWidth; // offset 0x5C0, size 0x4, align 4
    int32 m_nSpiralProjectileDamage; // offset 0x5C4, size 0x4, align 4
    float32 m_flSpiralSpeedChangeInterval; // offset 0x5C8, size 0x4, align 4
    float32 m_flSpiralYaw; // offset 0x5CC, size 0x4, align 4
    float32 m_flSpiralYawStep; // offset 0x5D0, size 0x4, align 4
    float32 m_flSpiralWaveInterval; // offset 0x5D4, size 0x4, align 4
    GameTime_t m_flSpiralNextWaveTime; // offset 0x5D8, size 0x4, align 255
    GameTime_t m_flSpiralSpeedToggleTime; // offset 0x5DC, size 0x4, align 255
    bool m_bSpiralSpeedingUp; // offset 0x5E0, size 0x1, align 1
    bool m_bReverse; // offset 0x5E1, size 0x1, align 1
    char _pad_05E2[0x2]; // offset 0x5E2
    float32 m_flCurSpeed; // offset 0x5E4, size 0x4, align 4
    int32 m_nToggleCount; // offset 0x5E8, size 0x4, align 4
    int32 m_nShardVariant; // offset 0x5EC, size 0x4, align 4
    int32 m_nRingProjectiles; // offset 0x5F0, size 0x4, align 4
    int32 m_nRingGaps; // offset 0x5F4, size 0x4, align 4
    float32 m_flRingProjectileSpeed; // offset 0x5F8, size 0x4, align 4
    char _pad_05FC[0x34]; // offset 0x5FC
    VectorWS m_vSpinnerCenter; // offset 0x630, size 0xC, align 4
    float32 m_flSpinnerRotationSpeed; // offset 0x63C, size 0x4, align 4
};
