#pragma once

class CDOTA_Modifier_Muerta_PartingShot_SoulDebuff : public CDOTA_Buff /*0x0*/  // sizeof 0x1B28, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 ethereal_damage_bonus; // offset 0x1B18, size 0x4, align 4
    int32 movement_slow; // offset 0x1B1C, size 0x4, align 4
    CHandle< C_BaseEntity > m_hPhysicalBody; // offset 0x1B20, size 0x4, align 4
    ParticleIndex_t m_nTetherFXIndex; // offset 0x1B24, size 0x4, align 255
};
