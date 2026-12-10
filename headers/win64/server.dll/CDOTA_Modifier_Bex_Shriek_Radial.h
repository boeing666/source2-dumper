#pragma once

class CDOTA_Modifier_Bex_Shriek_Radial : public CDOTA_Buff /*0x0*/  // sizeof 0x1B48, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 radial_blast_radius; // offset 0x1B18, size 0x4, align 4
    float32 radial_blast_penalty; // offset 0x1B1C, size 0x4, align 4
    float32 damage; // offset 0x1B20, size 0x4, align 4
    float32 madness; // offset 0x1B24, size 0x4, align 4
    float32 m_flInterval; // offset 0x1B28, size 0x4, align 4
    char _pad_1B2C[0x14]; // offset 0x1B2C
    ParticleIndex_t m_nShriekFXIndex; // offset 0x1B40, size 0x4, align 255
    char _pad_1B44[0x4]; // offset 0x1B44
};
