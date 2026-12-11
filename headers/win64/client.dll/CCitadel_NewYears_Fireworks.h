#pragma once

class CCitadel_NewYears_Fireworks : public C_DynamicProp /*0x0*/  // sizeof 0x1130, align 0x10 [vtable] (client)
{
public:
    char _pad_0000[0x10B0]; // offset 0x0
    uint32 m_unShowDelaySeconds; // offset 0x10B0, size 0x4, align 4
    char _pad_10B4[0x4]; // offset 0x10B4
    CUtlSymbolLarge m_iszSoundName; // offset 0x10B8, size 0x8, align 8
    float32 m_flStartSoundVerticalOffset; // offset 0x10C0, size 0x4, align 4
    char _pad_10C4[0x6C]; // offset 0x10C4
};
