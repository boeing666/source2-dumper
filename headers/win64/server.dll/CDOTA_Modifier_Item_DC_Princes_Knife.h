#pragma once

class CDOTA_Modifier_Item_DC_Princes_Knife : public CDOTA_Buff_Item /*0x0*/  // sizeof 0x1B60, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 bonus_health; // offset 0x1B18, size 0x4, align 4
    int32 bonus_magical_armor; // offset 0x1B1C, size 0x4, align 4
    float32 bonus_health_regen; // offset 0x1B20, size 0x4, align 4
    float32 bonus_mana_regen; // offset 0x1B24, size 0x4, align 4
    int32 bonus_damage; // offset 0x1B28, size 0x4, align 4
    float32 hex_duration; // offset 0x1B2C, size 0x4, align 4
    float32 cc_immune_damage; // offset 0x1B30, size 0x4, align 4
    float32 burn_duration; // offset 0x1B34, size 0x4, align 4
    float32 mage_slayer_duration; // offset 0x1B38, size 0x4, align 4
    char _pad_1B3C[0x4]; // offset 0x1B3C
    CUtlVector< AttackRecord_t > m_ProcAttackRecords; // offset 0x1B40, size 0x18, align 8
    int32 m_nProcTick; // offset 0x1B58, size 0x4, align 4
    char _pad_1B5C[0x4]; // offset 0x1B5C
};
