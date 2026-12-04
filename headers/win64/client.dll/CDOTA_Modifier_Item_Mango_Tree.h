#pragma once

class CDOTA_Modifier_Item_Mango_Tree : public CDOTA_Buff_Item /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    CHandle< C_BaseEntity > m_hTree; // offset 0x1B18, size 0x4, align 4
    char _pad_1B1C[0x4]; // offset 0x1B1C
    CountdownTimer m_Timer; // offset 0x1B20, size 0x18, align 8
    float32 seconds; // offset 0x1B38, size 0x4, align 4
    char _pad_1B3C[0x4]; // offset 0x1B3C
};
