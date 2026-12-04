#pragma once

class CDOTA_Modifier_Item_VilePhial : public CDOTA_Buff_Item /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 required_hits; // offset 0x1B18, size 0x4, align 4
    float32 counter_duration; // offset 0x1B1C, size 0x4, align 4
    float32 poison_duration; // offset 0x1B20, size 0x4, align 4
    char _pad_1B24[0x4]; // offset 0x1B24
    CUtlVector< AttackRecord_t > m_InFlightAttackRecords; // offset 0x1B28, size 0x18, align 8
};
