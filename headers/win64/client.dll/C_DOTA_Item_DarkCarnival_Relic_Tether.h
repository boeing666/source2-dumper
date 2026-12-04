#pragma once

class C_DOTA_Item_DarkCarnival_Relic_Tether : public C_DOTA_Item /*0x0*/  // sizeof 0x798, align 0x8 [vtable] (client)
{
public:
    char _pad_0000[0x760]; // offset 0x0
    CHandle< C_BaseEntity > m_hTarget; // offset 0x760, size 0x4, align 4
    char _pad_0764[0x4]; // offset 0x764
    CUtlVector< CHandle< C_BaseEntity > > m_vecExtraTargets; // offset 0x768, size 0x18, align 8
    VectorWS m_vProjectileLocation; // offset 0x780, size 0xC, align 4
    bool m_bProjectileActive; // offset 0x78C, size 0x1, align 1
    char _pad_078D[0x3]; // offset 0x78D
    int32 latch_distance; // offset 0x790, size 0x4, align 4
    int32 m_iProjectileIndex; // offset 0x794, size 0x4, align 4
};
