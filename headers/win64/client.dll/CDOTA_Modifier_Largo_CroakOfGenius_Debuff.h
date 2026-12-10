#pragma once

class CDOTA_Modifier_Largo_CroakOfGenius_Debuff : public CDOTA_Buff /*0x0*/  // sizeof 0x1B38, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 damage_portion_pct; // offset 0x1B18, size 0x4, align 4
    float32 damage_per_second; // offset 0x1B1C, size 0x4, align 4
    float32 damage_hp_pct; // offset 0x1B20, size 0x4, align 4
    float32 trigger_damage; // offset 0x1B24, size 0x4, align 4
    float32 damage_duration; // offset 0x1B28, size 0x4, align 4
    float32 m_flDamageInterval; // offset 0x1B2C, size 0x4, align 4
    float32 damage_aoe; // offset 0x1B30, size 0x4, align 4
    float32 high_damage_speech_threshold; // offset 0x1B34, size 0x4, align 4
};
