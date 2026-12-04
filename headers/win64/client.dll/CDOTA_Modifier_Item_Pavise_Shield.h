#pragma once

class CDOTA_Modifier_Item_Pavise_Shield : public CDOTA_Buff /*0x0*/  // sizeof 0x1B28, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 absorb_amount; // offset 0x1B18, size 0x4, align 4
    int32 m_nAbsorbRemaining; // offset 0x1B1C, size 0x4, align 4
    int32 stacks_across_casters; // offset 0x1B20, size 0x4, align 4
    char _pad_1B24[0x4]; // offset 0x1B24
};
