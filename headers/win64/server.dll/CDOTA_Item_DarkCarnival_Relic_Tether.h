#pragma once

class CDOTA_Item_DarkCarnival_Relic_Tether : public CDOTA_Item /*0x0*/, public CHorizontalMotionController /*0x660*/  // sizeof 0x6A8, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x670]; // offset 0x0
    CHandle< CBaseEntity > m_hTarget; // offset 0x670, size 0x4, align 4
    char _pad_0674[0x4]; // offset 0x674
    CUtlVector< CHandle< CBaseEntity > > m_vecExtraTargets; // offset 0x678, size 0x18, align 8
    VectorWS m_vProjectileLocation; // offset 0x690, size 0xC, align 4
    bool m_bProjectileActive; // offset 0x69C, size 0x1, align 1
    char _pad_069D[0x3]; // offset 0x69D
    int32 latch_distance; // offset 0x6A0, size 0x4, align 4
    int32 m_iProjectileIndex; // offset 0x6A4, size 0x4, align 4
};
