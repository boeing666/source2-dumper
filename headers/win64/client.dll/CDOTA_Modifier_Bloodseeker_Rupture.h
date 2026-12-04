#pragma once

class CDOTA_Modifier_Bloodseeker_Rupture : public CDOTA_Buff /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 movement_damage_pct; // offset 0x1B18, size 0x4, align 4
    float32 hp_pct; // offset 0x1B1C, size 0x4, align 4
    VectorWS vLastPos; // offset 0x1B20, size 0xC, align 4
    bool bResetPosition; // offset 0x1B2C, size 0x1, align 1
    char _pad_1B2D[0x3]; // offset 0x1B2D
    float32 knockback; // offset 0x1B30, size 0x4, align 4
    float32 knockback_duration; // offset 0x1B34, size 0x4, align 4
    float32 m_fAccumulatedDamage; // offset 0x1B38, size 0x4, align 4
    ParticleIndex_t m_nDurationEffect; // offset 0x1B3C, size 0x4, align 255
};
