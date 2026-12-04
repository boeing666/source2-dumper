#pragma once

class CDOTA_Modifier_Item_Angels_Demise : public CDOTA_Buff_Item /*0x0*/  // sizeof 0x1B58, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 bonus_all_stats; // offset 0x1B18, size 0x4, align 4
    int32 bonus_health; // offset 0x1B1C, size 0x4, align 4
    int32 bonus_mana; // offset 0x1B20, size 0x4, align 4
    float32 bonus_health_regen; // offset 0x1B24, size 0x4, align 4
    float32 bonus_mana_regen; // offset 0x1B28, size 0x4, align 4
    float32 bonus_spell_damage; // offset 0x1B2C, size 0x4, align 4
    float32 slow_duration; // offset 0x1B30, size 0x4, align 4
    float32 proc_cooldown; // offset 0x1B34, size 0x4, align 4
    CUtlVector< C_DOTABaseAbility* > vecActivatedAbilities; // offset 0x1B38, size 0x18, align 8
    GameTime_t m_NextProcTime; // offset 0x1B50, size 0x4, align 255
    char _pad_1B54[0x4]; // offset 0x1B54
};
