#pragma once

class CDOTA_Modifier_DarkCarnival_Stagger : public CDOTA_Buff /*0x0*/  // sizeof 0x1B38, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 stagger_damage_pct; // offset 0x1B18, size 0x4, align 4
    float32 stagger_pct_per_cc_second; // offset 0x1B1C, size 0x4, align 4
    CUtlString m_strInterruptModifierName; // offset 0x1B20, size 0x8, align 8
    float32 m_flDamageToStagger; // offset 0x1B28, size 0x4, align 4
    float32 m_flDamageTaken; // offset 0x1B2C, size 0x4, align 4
    bool m_bStaggered; // offset 0x1B30, size 0x1, align 1
    char _pad_1B31[0x7]; // offset 0x1B31
};
