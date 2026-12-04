#pragma once

class CDOTA_Modifier_Item_DarkCarnival_Relic_DeployTurrets_Drop : public CDOTA_Buff /*0x0*/  // sizeof 0x1B88, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 bounds_radius; // offset 0x1B18, size 0x4, align 4
    float32 think_interval; // offset 0x1B1C, size 0x4, align 4
    ParticleIndex_t m_nIndicatorParticle; // offset 0x1B20, size 0x4, align 255
    bool m_bLanded; // offset 0x1B24, size 0x1, align 1
    char _pad_1B25[0x3]; // offset 0x1B25
    float32 m_flLandTime; // offset 0x1B28, size 0x4, align 4
    float32 m_flTurretLifetime; // offset 0x1B2C, size 0x4, align 4
    CUtlVector< CHandle< CBaseEntity > > m_vecTurrets; // offset 0x1B30, size 0x18, align 8
    CUtlVector< float32 > m_vecTurretActivationTimes; // offset 0x1B48, size 0x18, align 8
    float32 drop_radius; // offset 0x1B60, size 0x4, align 4
    float32 drop_delay; // offset 0x1B64, size 0x4, align 4
    float32 drop_damage; // offset 0x1B68, size 0x4, align 4
    float32 drop_knockback_distance; // offset 0x1B6C, size 0x4, align 4
    float32 drop_knockback_duration; // offset 0x1B70, size 0x4, align 4
    float32 turret_placement_radius; // offset 0x1B74, size 0x4, align 4
    float32 turret_duration; // offset 0x1B78, size 0x4, align 4
    float32 missile_target_range; // offset 0x1B7C, size 0x4, align 4
    float32 missile_spawn_interval; // offset 0x1B80, size 0x4, align 4
    int32 turret_count; // offset 0x1B84, size 0x4, align 4
};
