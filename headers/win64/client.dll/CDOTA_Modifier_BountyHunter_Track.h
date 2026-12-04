#pragma once

class CDOTA_Modifier_BountyHunter_Track : public CDOTA_Buff /*0x0*/  // sizeof 0x1B20, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 aura_radius; // offset 0x1B18, size 0x4, align 4
    int32 target_damage_amp; // offset 0x1B1C, size 0x4, align 4
};
