#pragma once

class CDOTA_Modifier_Techies_ReactiveTazer_DC : public CDOTA_Buff /*0x0*/  // sizeof 0x1B50, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B40]; // offset 0x0
    int32 bonus_ms; // offset 0x1B40, size 0x4, align 4
    float32 disarm_duration; // offset 0x1B44, size 0x4, align 4
    float32 explosion_radius; // offset 0x1B48, size 0x4, align 4
    float32 damage; // offset 0x1B4C, size 0x4, align 4
};
