#pragma once

struct DarkCarnivalShopItemStatus_t  // sizeof 0x50, align 0xFF [vtable] (client)
{
    char _pad_0000[0x30]; // offset 0x0
    AbilityID_t m_nItemID; // offset 0x30, size 0x4, align 255
    AbilityID_t m_nAffixID; // offset 0x34, size 0x4, align 255
    int32 m_nAffixLevel; // offset 0x38, size 0x4, align 4
    AbilityID_t m_nEldritchAffixID; // offset 0x3C, size 0x4, align 255
    DarkCarnivalItemRarityID_t m_nRarityID; // offset 0x40, size 0x4, align 255
    float32 m_flPriceDiscount; // offset 0x44, size 0x4, align 4
    bool m_bBought; // offset 0x48, size 0x1, align 1
    bool m_bSouvenir; // offset 0x49, size 0x1, align 1
    bool m_bLocked; // offset 0x4A, size 0x1, align 1
    char _pad_004B[0x5]; // offset 0x4B
};
