#pragma once

class CDOTA_Modifier_Rattletrap_Overclocking : public CDOTA_Buff /*0x0*/  // sizeof 0x1B28, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    ParticleIndex_t m_nOverclockFX; // offset 0x1B18, size 0x4, align 255
    int32 bonus_movement_speed; // offset 0x1B1C, size 0x4, align 4
    int32 bonus_attack_speed; // offset 0x1B20, size 0x4, align 4
    int32 bonus_armor_pct; // offset 0x1B24, size 0x4, align 4
};
