#pragma once

class CDOTA_Ability_DarkCarnival_RiftshadowClones : public CDOTABaseAbility /*0x0*/  // sizeof 0x8A8, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x85C]; // offset 0x0
    CHandle< CDOTA_BaseNPC_Hero > m_hCloneOwner; // offset 0x85C, size 0x4, align 4
    int32 m_nCloneCount; // offset 0x860, size 0x4, align 4
    char _pad_0864[0x34]; // offset 0x864
    int32 m_nDesiredClones; // offset 0x898, size 0x4, align 4
    GameTime_t m_flNextCloneTime; // offset 0x89C, size 0x4, align 255
    bool m_bSyncingInventory; // offset 0x8A0, size 0x1, align 1
    char _pad_08A1[0x7]; // offset 0x8A1
};
