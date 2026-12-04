#pragma once

class CDOTA_Modifier_Snapfire_SpitCreep_ArcingUnit : public CDOTA_Buff /*0x0*/  // sizeof 0x1B88, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 m_flPredictedTotalTime; // offset 0x1B18, size 0x4, align 4
    VectorWS m_vStartPosition; // offset 0x1B1C, size 0xC, align 4
    float32 m_flCurrentTimeHoriz; // offset 0x1B28, size 0x4, align 4
    float32 m_flCurrentTimeVert; // offset 0x1B2C, size 0x4, align 4
    bool m_bHorizontalMotionInterrupted; // offset 0x1B30, size 0x1, align 1
    bool m_bDamageApplied; // offset 0x1B31, size 0x1, align 1
    bool m_bTargetTeleported; // offset 0x1B32, size 0x1, align 1
    char _pad_1B33[0x1]; // offset 0x1B33
    Vector m_vHorizontalVelocity; // offset 0x1B34, size 0xC, align 4
    VectorWS m_vLastKnownTargetPosition; // offset 0x1B40, size 0xC, align 4
    float32 m_flInitialVelocityZ; // offset 0x1B4C, size 0x4, align 4
    float32 m_fClampedProjectileSpeed; // offset 0x1B50, size 0x4, align 4
    ParticleIndex_t m_nFXIndex; // offset 0x1B54, size 0x4, align 255
    float32 m_fAcceleration; // offset 0x1B58, size 0x4, align 4
    float32 min_range; // offset 0x1B5C, size 0x4, align 4
    float32 min_lob_travel_time; // offset 0x1B60, size 0x4, align 4
    float32 max_lob_travel_time; // offset 0x1B64, size 0x4, align 4
    float32 impact_radius; // offset 0x1B68, size 0x4, align 4
    float32 projectile_vision; // offset 0x1B6C, size 0x4, align 4
    float32 stun_duration; // offset 0x1B70, size 0x4, align 4
    float32 min_height_above_lowest; // offset 0x1B74, size 0x4, align 4
    float32 min_height_above_highest; // offset 0x1B78, size 0x4, align 4
    float32 min_acceleration; // offset 0x1B7C, size 0x4, align 4
    float32 max_acceleration; // offset 0x1B80, size 0x4, align 4
    char _pad_1B84[0x4]; // offset 0x1B84
};
