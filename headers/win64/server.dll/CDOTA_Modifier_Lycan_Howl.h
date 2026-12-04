#pragma once

class CDOTA_Modifier_Lycan_Howl : public CDOTA_Buff /*0x0*/  // sizeof 0x1B28, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 attack_damage_reduction; // offset 0x1B18, size 0x4, align 4
    int32 total_attack_damage_reduction; // offset 0x1B1C, size 0x4, align 4
    int32 armor; // offset 0x1B20, size 0x4, align 4
    ParticleIndex_t m_nOverheadParticleIndex; // offset 0x1B24, size 0x4, align 255
};
