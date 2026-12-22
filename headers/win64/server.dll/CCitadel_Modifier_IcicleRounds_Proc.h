#pragma once

class CCitadel_Modifier_IcicleRounds_Proc : public CCitadel_Modifier_BaseBulletPreRollProc /*0x0*/  // sizeof 0x488, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x308]; // offset 0x0
    ShotID_t m_nIcicleShotID; // offset 0x308, size 0x4, align 255
    char _pad_030C[0x4]; // offset 0x30C
    CUtlVector< CHandle< CBaseEntity > > m_vecImpaledTargets; // offset 0x310, size 0x18, align 8
    char _pad_0328[0x160]; // offset 0x328
};
