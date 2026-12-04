#pragma once

class CDOTA_Modifier_Item_Eternal_Shroud : public CDOTA_Buff_Item /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 bonus_spell_resist; // offset 0x1B18, size 0x4, align 4
    int32 bonus_strength; // offset 0x1B1C, size 0x4, align 4
    int32 bonus_armor; // offset 0x1B20, size 0x4, align 4
    float32 bonus_health; // offset 0x1B24, size 0x4, align 4
    int32 mana_restore_pct; // offset 0x1B28, size 0x4, align 4
    float32 stack_threshold; // offset 0x1B2C, size 0x4, align 4
    float32 stack_resist; // offset 0x1B30, size 0x4, align 4
    float32 stack_duration; // offset 0x1B34, size 0x4, align 4
    int32 max_stacks; // offset 0x1B38, size 0x4, align 4
    float32 m_flCumulativeDamage; // offset 0x1B3C, size 0x4, align 4
};
