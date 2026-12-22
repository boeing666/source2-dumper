#pragma once

class CCitadel_Item_SecretSanta : public CCitadel_Item /*0x0*/  // sizeof 0x14C0, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x14B0]; // offset 0x0
    CHandle< CCitadelPlayerController > m_hSecretSanta; // offset 0x14B0, size 0x4, align 4
    CUtlStringToken m_unGiftItemID; // offset 0x14B4, size 0x4, align 4
    bool m_bGiftWaitingForActiveSlot; // offset 0x14B8, size 0x1, align 1
    char _pad_14B9[0x7]; // offset 0x14B9
};
