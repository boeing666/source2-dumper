#pragma once

class CDOTA_Modifier_FlaskHealing : public CDOTA_Buff /*0x0*/  // sizeof 0x1B38, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 health_regen; // offset 0x1B18, size 0x4, align 4
    int32 break_on_hero_damage; // offset 0x1B1C, size 0x4, align 4
    bool half_heal; // offset 0x1B20, size 0x1, align 1
    char _pad_1B21[0x3]; // offset 0x1B21
    float32 m_fHealingDone; // offset 0x1B24, size 0x4, align 4
    float32 m_fUseSpeed; // offset 0x1B28, size 0x4, align 4
    char _pad_1B2C[0x4]; // offset 0x1B2C
    CUtlString m_sAbilityClassname; // offset 0x1B30, size 0x8, align 8
};
