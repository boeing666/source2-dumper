#pragma once

class CDOTA_Modifier_Dazzle_Innate_Weave_Armor : public CDOTA_Buff /*0x0*/  // sizeof 0x1B48, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    ParticleIndex_t m_nFXIndex; // offset 0x1B18, size 0x4, align 255
    float32 armor_change; // offset 0x1B1C, size 0x4, align 4
    float32 heal_amplification_pct; // offset 0x1B20, size 0x4, align 4
    char _pad_1B24[0x1C]; // offset 0x1B24
    int32 m_nWeaveStacks; // offset 0x1B40, size 0x4, align 4
    char _pad_1B44[0x4]; // offset 0x1B44
};
