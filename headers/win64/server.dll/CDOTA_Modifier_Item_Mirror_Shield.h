#pragma once

class CDOTA_Modifier_Item_Mirror_Shield : public CDOTA_Buff_Item /*0x0*/  // sizeof 0x1C20, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    CModifierParams m_LastParams; // offset 0x1B18, size 0xF8, align 255
    int32 all_stats; // offset 0x1C10, size 0x4, align 4
    int32 reflect_chance; // offset 0x1C14, size 0x4, align 4
    bool m_bProcSuccessful; // offset 0x1C18, size 0x1, align 1
    char _pad_1C19[0x7]; // offset 0x1C19
};
