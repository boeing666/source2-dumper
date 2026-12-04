#pragma once

class C_DOTA_Item_Physical : public CBaseAnimatingActivity /*0x0*/  // sizeof 0xE60, align 0x8 [vtable] (client)
{
public:
    char _pad_0000[0xDA0]; // offset 0x0
    CHandle< C_DOTA_Item > m_hItem; // offset 0xDA0, size 0x4, align 4
    bool m_bIsLowPriorityHoverItem; // offset 0xDA4, size 0x1, align 1
    char _pad_0DA5[0x3]; // offset 0xDA5
    CHandle< C_DOTA_Item > m_hOldItem; // offset 0xDA8, size 0x4, align 4
    char _pad_0DAC[0x4]; // offset 0xDAC
    char* m_pszParticleName; // offset 0xDB0, size 0x8, align 8
    ParticleIndex_t m_nFXIndex; // offset 0xDB8, size 0x4, align 255
    bool m_bShowingTooltip; // offset 0xDBC, size 0x1, align 1
    bool m_bShowingSimpleTooltip; // offset 0xDBD, size 0x1, align 1
    char _pad_0DBE[0xA2]; // offset 0xDBE
};
