#pragma once

class CDOTA_Modifier_AbyssalUnderlord_Underling_Spawn_Thinker : public CDOTA_Buff /*0x0*/  // sizeof 0x1B58, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 underling_search_radius; // offset 0x1B18, size 0x4, align 4
    int32 warrior_health; // offset 0x1B1C, size 0x4, align 4
    int32 warrior_damage; // offset 0x1B20, size 0x4, align 4
    int32 archer_health; // offset 0x1B24, size 0x4, align 4
    int32 archer_damage; // offset 0x1B28, size 0x4, align 4
    int32 hull_radius; // offset 0x1B2C, size 0x4, align 4
    int32 gold_bounty; // offset 0x1B30, size 0x4, align 4
    int32 xp_bounty; // offset 0x1B34, size 0x4, align 4
    CUtlVector< CHandle< CBaseEntity > > m_vecAttackedEnemies; // offset 0x1B38, size 0x18, align 8
    bool m_bSpawnsStarted; // offset 0x1B50, size 0x1, align 1
    char _pad_1B51[0x3]; // offset 0x1B51
    int32 nSpawnsCompleted; // offset 0x1B54, size 0x4, align 4
};
