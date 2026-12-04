#pragma once

class CDOTA_Modifier_LoneDruid_SpiritBear_AttackCheck : public CDOTA_Buff /*0x0*/  // sizeof 0x1B28, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    bool m_bCanBeResummoned; // offset 0x1B18, size 0x1, align 1
    bool m_bCanAttack; // offset 0x1B19, size 0x1, align 1
    char _pad_1B1A[0x2]; // offset 0x1B1A
    ParticleIndex_t m_nFxIndex; // offset 0x1B1C, size 0x4, align 255
    ParticleIndex_t m_nStatusFxIndex; // offset 0x1B20, size 0x4, align 255
    char _pad_1B24[0x4]; // offset 0x1B24
};
