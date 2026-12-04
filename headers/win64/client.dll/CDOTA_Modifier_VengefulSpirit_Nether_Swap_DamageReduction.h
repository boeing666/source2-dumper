#pragma once

class CDOTA_Modifier_VengefulSpirit_Nether_Swap_DamageReduction : public CDOTA_Buff /*0x0*/  // sizeof 0x1B28, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 damage_reduction; // offset 0x1B18, size 0x4, align 4
    ParticleIndex_t nFXIndex; // offset 0x1B1C, size 0x4, align 255
    float32 damage; // offset 0x1B20, size 0x4, align 4
    int32 m_nDamageAbsorbed; // offset 0x1B24, size 0x4, align 4
};
