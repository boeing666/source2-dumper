#pragma once

class CDOTA_Modifier_CrystalMaiden_FreezingField_DC : public CDOTA_Buff /*0x0*/  // sizeof 0x1BC0, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 bonus_armor; // offset 0x1B18, size 0x4, align 4
    int32 can_move; // offset 0x1B1C, size 0x4, align 4
    int32 shard_self_movement_speed_slow_pct; // offset 0x1B20, size 0x4, align 4
    bool m_bArcticCoat; // offset 0x1B24, size 0x1, align 1
    char _pad_1B25[0x3]; // offset 0x1B25
    float32 radius; // offset 0x1B28, size 0x4, align 4
    int32 damage; // offset 0x1B2C, size 0x4, align 4
    int32 num_explosions; // offset 0x1B30, size 0x4, align 4
    float32 shard_bonus_explosion; // offset 0x1B34, size 0x4, align 4
    float32 explosion_radius; // offset 0x1B38, size 0x4, align 4
    float32 slow_duration; // offset 0x1B3C, size 0x4, align 4
    int32 explosion_min_dist; // offset 0x1B40, size 0x4, align 4
    float32 explosion_max_dist; // offset 0x1B44, size 0x4, align 4
    float32 frostbite_delay; // offset 0x1B48, size 0x4, align 4
    GameTime_t m_fLastTick; // offset 0x1B4C, size 0x4, align 255
    float32 m_fTimeAccumulator; // offset 0x1B50, size 0x4, align 4
    float32 m_flExplosionInterval; // offset 0x1B54, size 0x4, align 4
    int32 m_iExplosionCount; // offset 0x1B58, size 0x4, align 4
    int32 m_iExplosionTotalCount; // offset 0x1B5C, size 0x4, align 4
    int32 m_iExplosionQuadrant; // offset 0x1B60, size 0x4, align 4
    int32 m_iExplosionDistance; // offset 0x1B64, size 0x4, align 4
    float32 m_flCastRange; // offset 0x1B68, size 0x4, align 4
    float32 m_flCenterMoveSpeed; // offset 0x1B6C, size 0x4, align 4
    VectorWS m_vCenterGoal; // offset 0x1B70, size 0xC, align 4
    VectorWS m_vCenterTarget; // offset 0x1B7C, size 0xC, align 4
    CHandle< CBaseEntity > m_hCenter; // offset 0x1B88, size 0x4, align 4
    ParticleIndex_t m_nFXIndex; // offset 0x1B8C, size 0x4, align 255
    char _pad_1B90[0x18]; // offset 0x1B90
    CUtlVector< CHandle< CBaseEntity > > m_hHitEntities; // offset 0x1BA8, size 0x18, align 8
};
