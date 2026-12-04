#pragma once

struct DarkCarnivalShopItemTreeStatus_t  // sizeof 0xA8, align 0xFF [vtable] (client)
{
    char _pad_0000[0x30]; // offset 0x0
    AbilityID_t m_nItemID; // offset 0x30, size 0x4, align 255
    AbilityID_t m_nRecipeID; // offset 0x34, size 0x4, align 255
    bool m_bLocked; // offset 0x38, size 0x1, align 1
    bool m_bBought; // offset 0x39, size 0x1, align 1
    char _pad_003A[0x6]; // offset 0x3A
    C_UtlVectorEmbeddedNetworkVar< DarkCarnivalShopItemStatus_t > m_vecComponents; // offset 0x40, size 0x68, align 8
};
