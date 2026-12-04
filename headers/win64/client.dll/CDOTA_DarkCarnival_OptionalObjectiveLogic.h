#pragma once

class CDOTA_DarkCarnival_OptionalObjectiveLogic : public CDOTA_DarkCarnival_FunhouseLogicEntity /*0x0*/  // sizeof 0x690, align 0x8 [vtable] (client)
{
public:
    char _pad_0000[0x670]; // offset 0x0
    CHandle< C_BaseEntity > m_hCombatLogic; // offset 0x670, size 0x4, align 4
    char _pad_0674[0x4]; // offset 0x674
    CUtlString m_sRewardEventNPC; // offset 0x678, size 0x8, align 8
    EDarkCarnivalOptionalObjectiveState m_eObjectiveState; // offset 0x680, size 0x4, align 4
    int32 m_nVIPIndex; // offset 0x684, size 0x4, align 4
    uint32 m_unContributorPlayerMask; // offset 0x688, size 0x4, align 4
    char _pad_068C[0x4]; // offset 0x68C
};
