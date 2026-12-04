#pragma once

class CDOTA_Modifier_Largo_DC_CatchyLick_Collateral : public CDOTA_Buff /*0x0*/  // sizeof 0x1B48, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 damage; // offset 0x1B18, size 0x4, align 4
    float32 damage_radius; // offset 0x1B1C, size 0x4, align 4
    float32 pull_collateral_damage_pct; // offset 0x1B20, size 0x4, align 4
    float32 pull_collateral_distance; // offset 0x1B24, size 0x4, align 4
    CHandle< CBaseEntity > m_hPullTarget; // offset 0x1B28, size 0x4, align 4
    char _pad_1B2C[0x4]; // offset 0x1B2C
    CUtlVector< CHandle< CBaseEntity > > m_hCollateralVictims; // offset 0x1B30, size 0x18, align 8
};
