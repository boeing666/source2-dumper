#pragma once

struct DarkCarnivalEventOption_t  // sizeof 0x80, align 0xFF [vtable] (server)
{
    char _pad_0000[0x30]; // offset 0x0
    CUtlString m_sOptionName; // offset 0x30, size 0x8, align 8
    CUtlString m_sOptionDesc; // offset 0x38, size 0x8, align 8
    CUtlString m_sOptionSubDescription; // offset 0x40, size 0x8, align 8
    AbilityID_t m_nAbilityID; // offset 0x48, size 0x4, align 255
    AbilityID_t m_nAbilityID2; // offset 0x4C, size 0x4, align 255
    int32 m_nAbilityLevel; // offset 0x50, size 0x4, align 4
    DarkCarnivalGameModeModifierID_t m_unArcanaCardID; // offset 0x54, size 0x4, align 255
    DarkCarnivalGameModeModifierID_t m_unEldritchModifierID; // offset 0x58, size 0x4, align 255
    char _pad_005C[0x4]; // offset 0x5C
    CUtlString m_sImageName; // offset 0x60, size 0x8, align 8
    int32 m_nStock; // offset 0x68, size 0x4, align 4
    int32 m_nGoldCost; // offset 0x6C, size 0x4, align 4
    int32 m_nGoldReward; // offset 0x70, size 0x4, align 4
    int32 m_nTicketCost; // offset 0x74, size 0x4, align 4
    bool m_bDismiss; // offset 0x78, size 0x1, align 1
    char _pad_0079[0x7]; // offset 0x79
};
