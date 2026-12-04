#pragma once

class CDOTA_Modifier_Morphling_ScepterStatsDrain_Intelligence_Buff : public CDOTA_Buff /*0x0*/  // sizeof 0x1B30, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 scepter_stat_steal; // offset 0x1B18, size 0x4, align 4
    int32 scepter_spell_amplify; // offset 0x1B1C, size 0x4, align 4
    int32 nStrengthSteal; // offset 0x1B20, size 0x4, align 4
    int32 nIntSteal; // offset 0x1B24, size 0x4, align 4
    int32 nAgilitySteal; // offset 0x1B28, size 0x4, align 4
    char _pad_1B2C[0x4]; // offset 0x1B2C
};
