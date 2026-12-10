#pragma once

class CDOTA_Modifier_Ogre_Magi_Item_Multicast : public CDOTA_Buff /*0x0*/  // sizeof 0x1B20, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 strength_for_one_pct; // offset 0x1B18, size 0x4, align 4
    float32 multicast_radius; // offset 0x1B1C, size 0x4, align 4
};
