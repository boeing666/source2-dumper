#pragma once

class CDOTA_Modifier_Medusa_SplitShot : public CDOTA_Buff /*0x0*/  // sizeof 0x1B68, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 damage_modifier; // offset 0x1B18, size 0x4, align 4
    int32 range; // offset 0x1B1C, size 0x4, align 4
    int32 arrow_count; // offset 0x1B20, size 0x4, align 4
    int32 projectile_speed; // offset 0x1B24, size 0x4, align 4
    ParticleIndex_t m_nSplitShotBowFXIndex; // offset 0x1B28, size 0x4, align 255
    char _pad_1B2C[0x3C]; // offset 0x1B2C
};
