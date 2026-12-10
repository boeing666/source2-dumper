#pragma once

class CDOTA_Modifier_Sandstinger_TailSlam : public CDOTA_Buff /*0x0*/  // sizeof 0x1B48, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 impact_delay; // offset 0x1B18, size 0x4, align 4
    float32 radius; // offset 0x1B1C, size 0x4, align 4
    float32 attack_damage_pct; // offset 0x1B20, size 0x4, align 4
    float32 stun_duration; // offset 0x1B24, size 0x4, align 4
    int32 impact_count; // offset 0x1B28, size 0x4, align 4
    Vector m_vDirection; // offset 0x1B2C, size 0xC, align 4
    float32 m_flLength; // offset 0x1B38, size 0x4, align 4
    ParticleIndex_t m_nTellFXIndex; // offset 0x1B3C, size 0x4, align 255
    ParticleIndex_t m_nTelegraphFXIndex; // offset 0x1B40, size 0x4, align 255
    char _pad_1B44[0x4]; // offset 0x1B44
};
