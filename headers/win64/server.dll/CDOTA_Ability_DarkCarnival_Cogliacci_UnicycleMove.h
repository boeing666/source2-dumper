#pragma once

class CDOTA_Ability_DarkCarnival_Cogliacci_UnicycleMove : public CDOTABaseAbility /*0x0*/, public CHorizontalMotionController /*0x580*/  // sizeof 0x638, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x590]; // offset 0x0
    ParticleIndex_t m_nPreviewFX; // offset 0x590, size 0x4, align 255
    char _pad_0594[0x4]; // offset 0x594
    int32 m_nRideCount; // offset 0x598, size 0x4, align 4
    int32 m_nEscalationCount; // offset 0x59C, size 0x4, align 4
    bool m_bRiding; // offset 0x5A0, size 0x1, align 1
    char _pad_05A1[0x3]; // offset 0x5A1
    VectorWS m_vCurrentPosition; // offset 0x5A4, size 0xC, align 4
    VectorWS m_vRideStartPosition; // offset 0x5B0, size 0xC, align 4
    Vector m_vRideDirection; // offset 0x5BC, size 0xC, align 4
    float32 m_flRideDistance; // offset 0x5C8, size 0x4, align 4
    int32 m_nBoxesDropped; // offset 0x5CC, size 0x4, align 4
    int32 m_nBoxCount; // offset 0x5D0, size 0x4, align 4
    ParticleIndex_t m_nMaxSpeedIndex; // offset 0x5D4, size 0x4, align 255
    ParticleIndex_t m_nWhoopeeTrailFX; // offset 0x5D8, size 0x4, align 255
    CHandle< CBaseEntity > m_hScuttleBox; // offset 0x5DC, size 0x4, align 4
    GameTime_t m_NextScuttleDaggerTime; // offset 0x5E0, size 0x4, align 255
    int32 m_nScuttleDaggersLaunched; // offset 0x5E4, size 0x4, align 4
    char _pad_05E8[0x30]; // offset 0x5E8
    int32 m_nProjectileHandle; // offset 0x618, size 0x4, align 4
    float32 speed; // offset 0x61C, size 0x4, align 4
    float32 hit_radius; // offset 0x620, size 0x4, align 4
    float32 damage; // offset 0x624, size 0x4, align 4
    float32 knockback_duration; // offset 0x628, size 0x4, align 4
    float32 knockback_distance; // offset 0x62C, size 0x4, align 4
    float32 knockback_height; // offset 0x630, size 0x4, align 4
    char _pad_0634[0x4]; // offset 0x634
};
