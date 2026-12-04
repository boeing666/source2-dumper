#pragma once

class CDOTA_Modifier_DarkCarnival_Cogliacci_BounceBall : public CDOTA_Buff /*0x0*/  // sizeof 0x1BE8, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B30]; // offset 0x0
    VectorWS m_vPosition; // offset 0x1B30, size 0xC, align 4
    Vector m_vModelCenter; // offset 0x1B3C, size 0xC, align 4
    Vector m_vVisualOffset; // offset 0x1B48, size 0xC, align 4
    float32 m_flFullModelScale; // offset 0x1B54, size 0x4, align 4
    ParticleIndex_t m_nTelegraphFXIndex; // offset 0x1B58, size 0x4, align 255
    Vector m_vDirection; // offset 0x1B5C, size 0xC, align 4
    Vector m_vDropDirection; // offset 0x1B68, size 0xC, align 4
    float32 m_flVelocityZ; // offset 0x1B74, size 0x4, align 4
    float32 m_flThrowTimeRemaining; // offset 0x1B78, size 0x4, align 4
    float32 m_flRollAngle; // offset 0x1B7C, size 0x4, align 4
    float32 m_flNextBounceHeight; // offset 0x1B80, size 0x4, align 4
    float32 m_flRollDistance; // offset 0x1B84, size 0x4, align 4
    float32 m_flNextRollBurnDistance; // offset 0x1B88, size 0x4, align 4
    int32 m_nBouncesRemaining; // offset 0x1B8C, size 0x4, align 4
    bool m_bThrowing; // offset 0x1B90, size 0x1, align 1
    bool m_bFallPending; // offset 0x1B91, size 0x1, align 1
    bool m_bDropping; // offset 0x1B92, size 0x1, align 1
    bool m_bRolling; // offset 0x1B93, size 0x1, align 1
    bool m_bPendingDestroy; // offset 0x1B94, size 0x1, align 1
    char _pad_1B95[0x3]; // offset 0x1B95
    float32 drop_offset; // offset 0x1B98, size 0x4, align 4
    float32 fall_duration; // offset 0x1B9C, size 0x4, align 4
    float32 fall_gravity; // offset 0x1BA0, size 0x4, align 4
    float32 throw_gravity; // offset 0x1BA4, size 0x4, align 4
    float32 seconds_per_rotation; // offset 0x1BA8, size 0x4, align 4
    float32 gravity; // offset 0x1BAC, size 0x4, align 4
    float32 bounce_gravity; // offset 0x1BB0, size 0x4, align 4
    float32 bounce_height; // offset 0x1BB4, size 0x4, align 4
    float32 bounce_height_decay_pct; // offset 0x1BB8, size 0x4, align 4
    float32 bounce_speed; // offset 0x1BBC, size 0x4, align 4
    float32 impact_radius; // offset 0x1BC0, size 0x4, align 4
    float32 impact_damage; // offset 0x1BC4, size 0x4, align 4
    float32 impact_stun_duration; // offset 0x1BC8, size 0x4, align 4
    float32 roll_speed; // offset 0x1BCC, size 0x4, align 4
    float32 roll_radius; // offset 0x1BD0, size 0x4, align 4
    float32 roll_damage; // offset 0x1BD4, size 0x4, align 4
    float32 roll_stun_duration; // offset 0x1BD8, size 0x4, align 4
    float32 roll_max_distance; // offset 0x1BDC, size 0x4, align 4
    float32 burn_radius; // offset 0x1BE0, size 0x4, align 4
    char _pad_1BE4[0x4]; // offset 0x1BE4
};
