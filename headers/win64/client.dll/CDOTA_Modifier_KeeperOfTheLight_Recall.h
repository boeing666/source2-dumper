#pragma once

class CDOTA_Modifier_KeeperOfTheLight_Recall : public CDOTA_Buff /*0x0*/  // sizeof 0x1B20, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    bool m_bWasAttacked; // offset 0x1B18, size 0x1, align 1
    char _pad_1B19[0x3]; // offset 0x1B19
    CHandle< C_BaseEntity > m_hDestinationTarget; // offset 0x1B1C, size 0x4, align 4
};
