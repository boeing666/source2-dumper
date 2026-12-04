#pragma once

class CDOTA_Ability_Mars_Spear_DC : public CDOTABaseAbility /*0x0*/  // sizeof 0x8D0, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x860]; // offset 0x0
    CUtlVector< CHandle< CBaseEntity > > hAlreadyHitList; // offset 0x860, size 0x18, align 8
    bool m_bBoomstickExploded; // offset 0x878, size 0x1, align 1
    char _pad_0879[0x17]; // offset 0x879
    int32 damage; // offset 0x890, size 0x4, align 4
    char _pad_0894[0x4]; // offset 0x894
    CUtlVector< CHandle< CBaseEntity > > hImpaledTargetList; // offset 0x898, size 0x18, align 8
    int32 m_nCaptainsImpaled; // offset 0x8B0, size 0x4, align 4
    int32 m_nMaxImpaleCaptains; // offset 0x8B4, size 0x4, align 4
    bool m_bHadBulwarkEnabled; // offset 0x8B8, size 0x1, align 1
    char _pad_08B9[0x3]; // offset 0x8B9
    VectorWS m_vLastTrailThinkerLocation; // offset 0x8BC, size 0xC, align 4
    bool bHasStartedBurning; // offset 0x8C8, size 0x1, align 1
    char _pad_08C9[0x7]; // offset 0x8C9
};
