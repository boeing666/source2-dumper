#pragma once

class CDOTA_DarkCarnival_OptionalObjectiveLogic : public CDOTA_DarkCarnival_FunhouseLogicEntity /*0x0*/  // sizeof 0x810, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x7F0]; // offset 0x0
    CHandle< CBaseEntity > m_hCombatLogic; // offset 0x7F0, size 0x4, align 4
    char _pad_07F4[0x4]; // offset 0x7F4
    CUtlString m_sRewardEventNPC; // offset 0x7F8, size 0x8, align 8
    EDarkCarnivalOptionalObjectiveState m_eObjectiveState; // offset 0x800, size 0x4, align 4
    int32 m_nVIPIndex; // offset 0x804, size 0x4, align 4
    uint32 m_unContributorPlayerMask; // offset 0x808, size 0x4, align 4
    char _pad_080C[0x4]; // offset 0x80C
};
