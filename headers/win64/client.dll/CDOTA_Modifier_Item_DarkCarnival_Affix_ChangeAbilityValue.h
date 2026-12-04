#pragma once

class CDOTA_Modifier_Item_DarkCarnival_Affix_ChangeAbilityValue : public CDOTA_Buff_Item /*0x0*/  // sizeof 0x1B48, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    AbilityID_t unAffixAbilityID; // offset 0x1B18, size 0x4, align 255
    int32 nBonusPct; // offset 0x1B1C, size 0x4, align 4
    char _pad_1B20[0x28]; // offset 0x1B20
};
