#pragma once

class CDOTA_Ability_Mars_Spear_DC : public CDOTABaseAbility /*0x0*/  // sizeof 0x608, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x580]; // offset 0x0
    CUtlVector< CHandle< CBaseEntity > > hAlreadyHitList; // offset 0x580, size 0x18, align 8
    CUtlVector< CHandle< CBaseEntity > > hBoomstickHitList; // offset 0x598, size 0x18, align 8
    bool m_bBoomstickExploded; // offset 0x5B0, size 0x1, align 1
    char _pad_05B1[0x17]; // offset 0x5B1
    int32 damage; // offset 0x5C8, size 0x4, align 4
    char _pad_05CC[0x4]; // offset 0x5CC
    CUtlVector< CHandle< CBaseEntity > > hImpaledTargetList; // offset 0x5D0, size 0x18, align 8
    int32 m_nCaptainsImpaled; // offset 0x5E8, size 0x4, align 4
    int32 m_nMaxImpaleCaptains; // offset 0x5EC, size 0x4, align 4
    bool m_bHadBulwarkEnabled; // offset 0x5F0, size 0x1, align 1
    char _pad_05F1[0x3]; // offset 0x5F1
    VectorWS m_vLastTrailThinkerLocation; // offset 0x5F4, size 0xC, align 4
    bool bHasStartedBurning; // offset 0x600, size 0x1, align 1
    char _pad_0601[0x7]; // offset 0x601
};
