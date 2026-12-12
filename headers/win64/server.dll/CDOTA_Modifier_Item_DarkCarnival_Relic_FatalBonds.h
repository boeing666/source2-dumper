#pragma once

class CDOTA_Modifier_Item_DarkCarnival_Relic_FatalBonds : public CDOTA_Buff_Souvenir /*0x0*/  // sizeof 0x1B60, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B20]; // offset 0x0
    CUtlVector< CHandle< CBaseEntity > > m_vecBondedUnits; // offset 0x1B20, size 0x18, align 8
    char _pad_1B38[0x18]; // offset 0x1B38
    int32 m_nDamageTick; // offset 0x1B50, size 0x4, align 4
    int32 m_nDamageAppliedThisTick; // offset 0x1B54, size 0x4, align 4
    float32 bond_duration; // offset 0x1B58, size 0x4, align 4
    float32 damage_share_pct; // offset 0x1B5C, size 0x4, align 4
};
