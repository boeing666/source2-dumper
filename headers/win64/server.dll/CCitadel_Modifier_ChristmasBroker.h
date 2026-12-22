#pragma once

class CCitadel_Modifier_ChristmasBroker : public CCitadel_Modifier_Intrinsic_Base /*0x0*/  // sizeof 0x168, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x150]; // offset 0x0
    int32 m_nOfferTier; // offset 0x150, size 0x4, align 4
    int32 m_nClaimedTier; // offset 0x154, size 0x4, align 4
    int32 m_nCheatOfferCount; // offset 0x158, size 0x4, align 4
    GameTime_t m_flShoppingProtectionStartTime; // offset 0x15C, size 0x4, align 255
    char _pad_0160[0x8]; // offset 0x160
};
