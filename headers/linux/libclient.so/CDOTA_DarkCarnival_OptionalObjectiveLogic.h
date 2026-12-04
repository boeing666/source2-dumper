#pragma once

class CDOTA_DarkCarnival_OptionalObjectiveLogic : public CDOTA_DarkCarnival_FunhouseLogicEntity /*0x0*/  // sizeof 0x808, align 0x8 [vtable] (client)
{
public:
    char _pad_0000[0x7E8]; // offset 0x0
    CHandle< C_BaseEntity > m_hCombatLogic; // offset 0x7E8, size 0x4, align 4
    char _pad_07EC[0x4]; // offset 0x7EC
    CUtlString m_sRewardEventNPC; // offset 0x7F0, size 0x8, align 8
    EDarkCarnivalOptionalObjectiveState m_eObjectiveState; // offset 0x7F8, size 0x4, align 4
    int32 m_nVIPIndex; // offset 0x7FC, size 0x4, align 4
    uint32 m_unContributorPlayerMask; // offset 0x800, size 0x4, align 4
    char _pad_0804[0x4]; // offset 0x804
};
