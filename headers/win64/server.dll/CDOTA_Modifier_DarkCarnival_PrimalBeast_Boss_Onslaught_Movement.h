#pragma once

class CDOTA_Modifier_DarkCarnival_PrimalBeast_Boss_Onslaught_Movement : public CDOTA_Buff /*0x0*/  // sizeof 0x1B60, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 charge_speed; // offset 0x1B18, size 0x4, align 4
    float32 charge_duration; // offset 0x1B1C, size 0x4, align 4
    float32 pulverize_charge_pct; // offset 0x1B20, size 0x4, align 4
    int32 knockback_radius; // offset 0x1B24, size 0x4, align 4
    int32 knockback_distance; // offset 0x1B28, size 0x4, align 4
    int32 knockback_damage_pct; // offset 0x1B2C, size 0x4, align 4
    int32 forward_offset; // offset 0x1B30, size 0x4, align 4
    int32 pulverize_check_radius; // offset 0x1B34, size 0x4, align 4
    CHandle< CBaseEntity > m_hGrabbedTarget; // offset 0x1B38, size 0x4, align 4
    char _pad_1B3C[0x4]; // offset 0x1B3C
    CUtlVector< CHandle< CBaseEntity > > m_hHitEntities; // offset 0x1B40, size 0x18, align 8
    ParticleIndex_t m_nFXIndex; // offset 0x1B58, size 0x4, align 255
    GameTime_t m_flStartTime; // offset 0x1B5C, size 0x4, align 255
};
