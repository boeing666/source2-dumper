#pragma once

class CDOTA_Modifier_AntiMage_Counterspell : public CDOTA_Buff /*0x0*/  // sizeof 0x1C18, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    CModifierParams m_LastParams; // offset 0x1B18, size 0xF8, align 255
    int32 magic_resistance; // offset 0x1C10, size 0x4, align 4
    int32 reflected_spell_amp; // offset 0x1C14, size 0x4, align 4
};
