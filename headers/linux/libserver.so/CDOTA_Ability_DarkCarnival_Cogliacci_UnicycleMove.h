#pragma once

class CDOTA_Ability_DarkCarnival_Cogliacci_UnicycleMove : public CDOTABaseAbility /*0x0*/, public CHorizontalMotionController /*0x860*/  // sizeof 0x918, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x86C]; // offset 0x0
    ParticleIndex_t m_nPreviewFX; // offset 0x86C, size 0x4, align 255
    char _pad_0870[0x4]; // offset 0x870
    int32 m_nRideCount; // offset 0x874, size 0x4, align 4
    int32 m_nEscalationCount; // offset 0x878, size 0x4, align 4
    bool m_bRiding; // offset 0x87C, size 0x1, align 1
    char _pad_087D[0x3]; // offset 0x87D
    VectorWS m_vCurrentPosition; // offset 0x880, size 0xC, align 4
    VectorWS m_vRideStartPosition; // offset 0x88C, size 0xC, align 4
    Vector m_vRideDirection; // offset 0x898, size 0xC, align 4
    float32 m_flRideDistance; // offset 0x8A4, size 0x4, align 4
    int32 m_nBoxesDropped; // offset 0x8A8, size 0x4, align 4
    int32 m_nBoxCount; // offset 0x8AC, size 0x4, align 4
    ParticleIndex_t m_nMaxSpeedIndex; // offset 0x8B0, size 0x4, align 255
    ParticleIndex_t m_nWhoopeeTrailFX; // offset 0x8B4, size 0x4, align 255
    CHandle< CBaseEntity > m_hScuttleBox; // offset 0x8B8, size 0x4, align 4
    GameTime_t m_NextScuttleDaggerTime; // offset 0x8BC, size 0x4, align 255
    int32 m_nScuttleDaggersLaunched; // offset 0x8C0, size 0x4, align 4
    char _pad_08C4[0x34]; // offset 0x8C4
    int32 m_nProjectileHandle; // offset 0x8F8, size 0x4, align 4
    float32 speed; // offset 0x8FC, size 0x4, align 4
    float32 hit_radius; // offset 0x900, size 0x4, align 4
    float32 damage; // offset 0x904, size 0x4, align 4
    float32 knockback_duration; // offset 0x908, size 0x4, align 4
    float32 knockback_distance; // offset 0x90C, size 0x4, align 4
    float32 knockback_height; // offset 0x910, size 0x4, align 4
    char _pad_0914[0x4]; // offset 0x914
};
