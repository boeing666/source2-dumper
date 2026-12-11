#pragma once

class CCitadel_NewYears_Fireworks : public CDynamicProp /*0x0*/  // sizeof 0xE20, align 0x10 [vtable] (server)
{
public:
    char _pad_0000[0xDA0]; // offset 0x0
    uint32 m_unShowDelaySeconds; // offset 0xDA0, size 0x4, align 4
    char _pad_0DA4[0x4]; // offset 0xDA4
    CUtlSymbolLarge m_iszSoundName; // offset 0xDA8, size 0x8, align 8
    float32 m_flStartSoundVerticalOffset; // offset 0xDB0, size 0x4, align 4
    char _pad_0DB4[0x6C]; // offset 0xDB4
};
