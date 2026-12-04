#pragma once

class CDOTA_Modifier_Spectre_Dispersion : public CDOTA_Buff /*0x0*/  // sizeof 0x1B38, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 damage_reflection_pct; // offset 0x1B18, size 0x4, align 4
    float32 min_radius; // offset 0x1B1C, size 0x4, align 4
    float32 max_radius; // offset 0x1B20, size 0x4, align 4
    int32 activation_bonus_pct; // offset 0x1B24, size 0x4, align 4
    GameTime_t m_flLastDispersionPulseEffectTime; // offset 0x1B28, size 0x4, align 255
    float32 m_fDamageCounter; // offset 0x1B2C, size 0x4, align 4
    float32 m_fLastTime; // offset 0x1B30, size 0x4, align 4
    char _pad_1B34[0x4]; // offset 0x1B34
};
