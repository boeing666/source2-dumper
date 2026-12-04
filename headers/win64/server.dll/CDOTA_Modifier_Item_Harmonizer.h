#pragma once

class CDOTA_Modifier_Item_Harmonizer : public CDOTA_Buff_Item /*0x0*/  // sizeof 0x1B28, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 m_nOffCooldownAbilities; // offset 0x1B18, size 0x4, align 4
    int32 m_nOnCooldownAbilities; // offset 0x1B1C, size 0x4, align 4
    float32 manacost_reduction; // offset 0x1B20, size 0x4, align 4
    float32 spell_lifesteal; // offset 0x1B24, size 0x4, align 4
};
