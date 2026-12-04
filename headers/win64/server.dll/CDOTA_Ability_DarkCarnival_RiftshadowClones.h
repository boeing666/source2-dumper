#pragma once

class CDOTA_Ability_DarkCarnival_RiftshadowClones : public CDOTABaseAbility /*0x0*/  // sizeof 0x5C8, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x580]; // offset 0x0
    CHandle< CDOTA_BaseNPC_Hero > m_hCloneOwner; // offset 0x580, size 0x4, align 4
    int32 m_nCloneCount; // offset 0x584, size 0x4, align 4
    char _pad_0588[0x30]; // offset 0x588
    int32 m_nDesiredClones; // offset 0x5B8, size 0x4, align 4
    GameTime_t m_flNextCloneTime; // offset 0x5BC, size 0x4, align 255
    bool m_bSyncingInventory; // offset 0x5C0, size 0x1, align 1
    char _pad_05C1[0x7]; // offset 0x5C1
};
