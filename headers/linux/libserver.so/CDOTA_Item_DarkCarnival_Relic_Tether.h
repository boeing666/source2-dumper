#pragma once

class CDOTA_Item_DarkCarnival_Relic_Tether : public CDOTA_Item /*0x0*/, public CHorizontalMotionController /*0x938*/  // sizeof 0x978, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x944]; // offset 0x0
    CHandle< CBaseEntity > m_hTarget; // offset 0x944, size 0x4, align 4
    CUtlVector< CHandle< CBaseEntity > > m_vecExtraTargets; // offset 0x948, size 0x18, align 8
    VectorWS m_vProjectileLocation; // offset 0x960, size 0xC, align 4
    bool m_bProjectileActive; // offset 0x96C, size 0x1, align 1
    char _pad_096D[0x3]; // offset 0x96D
    int32 latch_distance; // offset 0x970, size 0x4, align 4
    int32 m_iProjectileIndex; // offset 0x974, size 0x4, align 4
};
