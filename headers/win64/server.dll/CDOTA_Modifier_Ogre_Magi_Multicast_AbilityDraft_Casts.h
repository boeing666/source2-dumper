#pragma once

class CDOTA_Modifier_Ogre_Magi_Multicast_AbilityDraft_Casts : public CDOTA_Buff /*0x0*/  // sizeof 0x1B48, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    CHandle< CBaseEntity > m_hCastAbility; // offset 0x1B18, size 0x4, align 4
    CHandle< CBaseEntity > m_hMainTarget; // offset 0x1B1C, size 0x4, align 4
    CHandle< CBaseEntity > m_hLastTarget; // offset 0x1B20, size 0x4, align 4
    VectorWS m_vCenter; // offset 0x1B24, size 0xC, align 4
    int32 m_nTeamFilter; // offset 0x1B30, size 0x4, align 4
    int32 m_nFlagFilter; // offset 0x1B34, size 0x4, align 4
    int32 m_nCastsLeft; // offset 0x1B38, size 0x4, align 4
    float32 ability_draft_multicast_delay; // offset 0x1B3C, size 0x4, align 4
    float32 multicast_radius; // offset 0x1B40, size 0x4, align 4
    char _pad_1B44[0x4]; // offset 0x1B44
};
