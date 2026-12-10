#pragma once

class CDOTA_Ability_Mars_Spear_DC : public CDOTABaseAbility /*0x0*/  // sizeof 0x8E8, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x860]; // offset 0x0
    CUtlVector< CHandle< CBaseEntity > > hAlreadyHitList; // offset 0x860, size 0x18, align 8
    CUtlVector< CHandle< CBaseEntity > > hBoomstickHitList; // offset 0x878, size 0x18, align 8
    bool m_bBoomstickExploded; // offset 0x890, size 0x1, align 1
    char _pad_0891[0x17]; // offset 0x891
    int32 damage; // offset 0x8A8, size 0x4, align 4
    char _pad_08AC[0x4]; // offset 0x8AC
    CUtlVector< CHandle< CBaseEntity > > hImpaledTargetList; // offset 0x8B0, size 0x18, align 8
    int32 m_nCaptainsImpaled; // offset 0x8C8, size 0x4, align 4
    int32 m_nMaxImpaleCaptains; // offset 0x8CC, size 0x4, align 4
    bool m_bHadBulwarkEnabled; // offset 0x8D0, size 0x1, align 1
    char _pad_08D1[0x3]; // offset 0x8D1
    VectorWS m_vLastTrailThinkerLocation; // offset 0x8D4, size 0xC, align 4
    bool bHasStartedBurning; // offset 0x8E0, size 0x1, align 1
    char _pad_08E1[0x7]; // offset 0x8E1
};
