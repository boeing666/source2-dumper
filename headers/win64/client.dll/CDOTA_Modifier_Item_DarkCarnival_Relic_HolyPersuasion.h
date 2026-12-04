#pragma once

class CDOTA_Modifier_Item_DarkCarnival_Relic_HolyPersuasion : public CDOTA_Buff /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 bonus_move_speed; // offset 0x1B18, size 0x4, align 4
    int32 bonus_health; // offset 0x1B1C, size 0x4, align 4
    float32 duration; // offset 0x1B20, size 0x4, align 4
    int32 chance; // offset 0x1B24, size 0x4, align 4
    CUtlVector< CHandle< C_BaseEntity > > m_vecQueuedRevives; // offset 0x1B28, size 0x18, align 8
};
