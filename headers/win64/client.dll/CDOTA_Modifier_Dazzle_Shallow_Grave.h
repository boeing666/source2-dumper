#pragma once

class CDOTA_Modifier_Dazzle_Shallow_Grave : public CDOTA_Buff /*0x0*/  // sizeof 0x1B20, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 heal_amplify; // offset 0x1B18, size 0x4, align 4
    int32 attack_speed_per_missing_health; // offset 0x1B1C, size 0x4, align 4
};
