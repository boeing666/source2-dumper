#pragma once

class CDOTA_Modifier_Bex_HowlingMass : public CDOTA_Buff /*0x0*/  // sizeof 0x1C10, align 0xFF [vtable] (server)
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
    char _pad_1B8D[0x3]; // offset 0x1B8D
    float32 damage_radius; // offset 0x1B90, size 0x4, align 4
    float32 shriek_radius; // offset 0x1B94, size 0x4, align 4
    float32 shrieks_per_second; // offset 0x1B98, size 0x4, align 4
    int32 permanent_radial_shriek; // offset 0x1B9C, size 0x4, align 4
    float32 tentacle_spring_k; // offset 0x1BA0, size 0x4, align 4
    float32 resistance_coefficient; // offset 0x1BA4, size 0x4, align 4
    float32 resistance_power; // offset 0x1BA8, size 0x4, align 4
    float32 constant_movement_force; // offset 0x1BAC, size 0x4, align 4
    float32 resistance_coefficient_while_engorging; // offset 0x1BB0, size 0x4, align 4
    float32 mass_while_engorging; // offset 0x1BB4, size 0x4, align 4
    float32 max_velocity; // offset 0x1BB8, size 0x4, align 4
    GameTime_t m_flLastDamageTime; // offset 0x1BBC, size 0x4, align 255
    float32 horror_release_threshold; // offset 0x1BC0, size 0x4, align 4
    float32 m_flBarrierLossAccumulated; // offset 0x1BC4, size 0x4, align 4
    VectorWS m_vPosLastTick; // offset 0x1BC8, size 0xC, align 4
    GameTime_t m_flLastTick; // offset 0x1BD4, size 0x4, align 255
    Vector[3] m_arrVelocityTracker; // offset 0x1BD8, size 0x24, align 4
    bool m_bLastTickHadControl; // offset 0x1BFC, size 0x1, align 1
    bool m_bWasTeleport; // offset 0x1BFD, size 0x1, align 1
    bool m_bExtendedForEngorge; // offset 0x1BFE, size 0x1, align 1
    bool m_bInAggressiveStance; // offset 0x1BFF, size 0x1, align 1
    Quaternion m_qBallOrientation; // offset 0x1C00, size 0x10, align 16
};
