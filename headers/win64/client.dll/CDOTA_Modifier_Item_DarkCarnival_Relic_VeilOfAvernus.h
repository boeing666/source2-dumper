#pragma once

class CDOTA_Modifier_Item_DarkCarnival_Relic_VeilOfAvernus : public CDOTA_Buff_Souvenir /*0x0*/  // sizeof 0x1B30, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 health_to_barrier_pct; // offset 0x1B18, size 0x4, align 4
    float32 explosion_radius; // offset 0x1B1C, size 0x4, align 4
    float32 explosion_damage_pct; // offset 0x1B20, size 0x4, align 4
    float32 m_flBarrier; // offset 0x1B24, size 0x4, align 4
    ParticleIndex_t m_nShieldFXIndex; // offset 0x1B28, size 0x4, align 255
    int32 m_nLastExplosionCount; // offset 0x1B2C, size 0x4, align 4
};
