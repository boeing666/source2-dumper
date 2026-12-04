#pragma once

class CDOTA_Modifier_PhantomLancer_Juxtapose : public CDOTA_Buff /*0x0*/  // sizeof 0x1B58, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 proc_chance_pct; // offset 0x1B18, size 0x4, align 4
    int32 illusion_proc_chance_pct; // offset 0x1B1C, size 0x4, align 4
    int32 max_illusions; // offset 0x1B20, size 0x4, align 4
    float32 illusion_duration; // offset 0x1B24, size 0x4, align 4
    int32 illusion_damage_out_pct; // offset 0x1B28, size 0x4, align 4
    int32 illusion_damage_in_pct; // offset 0x1B2C, size 0x4, align 4
    int32 shard_bonus_illusions; // offset 0x1B30, size 0x4, align 4
    int32 uncontrollable_illusions; // offset 0x1B34, size 0x4, align 4
    int32 new_target_radius; // offset 0x1B38, size 0x4, align 4
    char _pad_1B3C[0x4]; // offset 0x1B3C
    CUtlVector< CHandle< CBaseEntity > > m_vecAttackedEntities; // offset 0x1B40, size 0x18, align 8
};
