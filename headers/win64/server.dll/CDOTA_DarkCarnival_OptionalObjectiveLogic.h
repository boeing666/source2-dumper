#pragma once

class CDOTA_DarkCarnival_OptionalObjectiveLogic : public CDOTA_DarkCarnival_FunhouseLogicEntity /*0x0*/  // sizeof 0x538, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x518]; // offset 0x0
    CHandle< CBaseEntity > m_hCombatLogic; // offset 0x518, size 0x4, align 4
    char _pad_051C[0x4]; // offset 0x51C
    CUtlString m_sRewardEventNPC; // offset 0x520, size 0x8, align 8
    EDarkCarnivalOptionalObjectiveState m_eObjectiveState; // offset 0x528, size 0x4, align 4
    int32 m_nVIPIndex; // offset 0x52C, size 0x4, align 4
    uint32 m_unContributorPlayerMask; // offset 0x530, size 0x4, align 4
    char _pad_0534[0x4]; // offset 0x534
};
