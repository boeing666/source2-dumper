#pragma once

class C_DOTA_Item_DarkCarnival_Relic_Tether : public C_DOTA_Item /*0x0*/  // sizeof 0x910, align 0x8 [vtable] (client)
{
public:
    char _pad_0000[0x8DC]; // offset 0x0
    CHandle< C_BaseEntity > m_hTarget; // offset 0x8DC, size 0x4, align 4
    CUtlVector< CHandle< C_BaseEntity > > m_vecExtraTargets; // offset 0x8E0, size 0x18, align 8
    VectorWS m_vProjectileLocation; // offset 0x8F8, size 0xC, align 4
    bool m_bProjectileActive; // offset 0x904, size 0x1, align 1
    char _pad_0905[0x3]; // offset 0x905
    int32 latch_distance; // offset 0x908, size 0x4, align 4
    int32 m_iProjectileIndex; // offset 0x90C, size 0x4, align 4
};
