#pragma once

class CDOTA_Modifier_DarkCarnival_MorphlingAutomaton_Morph : public CDOTA_Buff /*0x0*/  // sizeof 0x1B60, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    CHandle< C_BaseEntity > m_hTarget; // offset 0x1B18, size 0x4, align 4
    char _pad_1B1C[0x4]; // offset 0x1B1C
    CUtlSymbolLarge m_iszModelName; // offset 0x1B20, size 0x8, align 8
    CUtlSymbolLarge m_iszProjectileName; // offset 0x1B28, size 0x8, align 8
    CUtlSymbolLarge m_iszOriginalModel; // offset 0x1B30, size 0x8, align 8
    HeroID_t m_nCopiedHeroID; // offset 0x1B38, size 0x4, align 255
    bool m_bIntroFinished; // offset 0x1B3C, size 0x1, align 1
    char _pad_1B3D[0x3]; // offset 0x1B3D
    float32 m_fOriginalModelScale; // offset 0x1B40, size 0x4, align 4
    char _pad_1B44[0x4]; // offset 0x1B44
    CUtlVector< C_EconItemView* > m_vecOriginalItems; // offset 0x1B48, size 0x18, align 8
};
