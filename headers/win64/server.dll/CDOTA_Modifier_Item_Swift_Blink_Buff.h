#pragma once

class CDOTA_Modifier_Item_Swift_Blink_Buff : public CDOTA_Buff /*0x0*/  // sizeof 0x1B20, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 bonus_movement; // offset 0x1B18, size 0x4, align 4
    int32 bonus_agi_active; // offset 0x1B1C, size 0x4, align 4
};
