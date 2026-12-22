#pragma once

class CCitadel_Modifier_ChristmasBroker : public CCitadel_Modifier_Intrinsic_Base /*0x0*/  // sizeof 0x150, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x140]; // offset 0x0
    int32 m_nOfferTier; // offset 0x140, size 0x4, align 4
    int32 m_nClaimedTier; // offset 0x144, size 0x4, align 4
    int32 m_nCheatOfferCount; // offset 0x148, size 0x4, align 4
    GameTime_t m_flShoppingProtectionStartTime; // offset 0x14C, size 0x4, align 255
};
