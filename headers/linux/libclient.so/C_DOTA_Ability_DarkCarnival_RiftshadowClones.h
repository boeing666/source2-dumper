#pragma once

class C_DOTA_Ability_DarkCarnival_RiftshadowClones : public C_DOTABaseAbility /*0x0*/  // sizeof 0x830, align 0x8 [vtable] (client)
{
public:
    char _pad_0000[0x828]; // offset 0x0
    CHandle< C_DOTA_BaseNPC_Hero > m_hCloneOwner; // offset 0x828, size 0x4, align 4
    int32 m_nCloneCount; // offset 0x82C, size 0x4, align 4
};
