#pragma once

class CDOTA_Modifier_DarkCarnival_PrimalBeast_Pulverize_Self : public CDOTA_Buff /*0x0*/  // sizeof 0x1B50, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    CHandle< C_DOTA_BaseNPC > m_hTarget; // offset 0x1B18, size 0x4, align 4
    VectorWS m_vPulverizeCenter; // offset 0x1B1C, size 0xC, align 4
    VectorWS m_vCasterStartPos; // offset 0x1B28, size 0xC, align 4
    int32 splash_radius; // offset 0x1B34, size 0x4, align 4
    float32 interval; // offset 0x1B38, size 0x4, align 4
    float32 ministun; // offset 0x1B3C, size 0x4, align 4
    int32 damage_pct; // offset 0x1B40, size 0x4, align 4
    int32 bonus_damage_per_hit_pct; // offset 0x1B44, size 0x4, align 4
    int32 m_nHitCount; // offset 0x1B48, size 0x4, align 4
    char _pad_1B4C[0x4]; // offset 0x1B4C
};
