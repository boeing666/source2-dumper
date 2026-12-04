#pragma once

class CDOTA_Modifier_Stacking_Base : public CDOTA_Buff /*0x0*/  // sizeof 0x1B38, align 0xFF [vtable abstract] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 max_stacks; // offset 0x1B18, size 0x4, align 4
    bool destroy_on_zero_stacks; // offset 0x1B1C, size 0x1, align 1
    char _pad_1B1D[0x3]; // offset 0x1B1D
    float32 sub_modifier_forced_duration; // offset 0x1B20, size 0x4, align 4
    char _pad_1B24[0x4]; // offset 0x1B24
    CUtlString m_szSubModifierName; // offset 0x1B28, size 0x8, align 8
    KeyValues* m_pSubModifierKV; // offset 0x1B30, size 0x8, align 8
};
