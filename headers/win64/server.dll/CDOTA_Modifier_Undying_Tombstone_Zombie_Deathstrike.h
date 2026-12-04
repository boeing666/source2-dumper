#pragma once

class CDOTA_Modifier_Undying_Tombstone_Zombie_Deathstrike : public CDOTA_Buff /*0x0*/  // sizeof 0x1B30, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 radius; // offset 0x1B18, size 0x4, align 4
    float32 health_threshold_pct; // offset 0x1B1C, size 0x4, align 4
    float32 duration; // offset 0x1B20, size 0x4, align 4
    CHandle< CDOTABaseAbility > m_hTombstoneSourceAbility; // offset 0x1B24, size 0x4, align 4
    CHandle< CBaseEntity > m_hChaseUnit; // offset 0x1B28, size 0x4, align 4
    char _pad_1B2C[0x4]; // offset 0x1B2C
};
