#pragma once

class CDOTA_Modifier_Item_DarkCarnival_Relic_RageBand : public CDOTA_Buff_Souvenir /*0x0*/  // sizeof 0x1B38, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B20]; // offset 0x0
    int32 switch_stacks_kept_pct; // offset 0x1B20, size 0x4, align 4
    int32 rage_attack_damage_pct; // offset 0x1B24, size 0x4, align 4
    CHandle< CBaseEntity > m_hFervorTarget; // offset 0x1B28, size 0x4, align 4
    int32 m_nLastFervorStacks; // offset 0x1B2C, size 0x4, align 4
    int32 m_nPendingFervorStacks; // offset 0x1B30, size 0x4, align 4
    bool m_bCreatingRageAttack; // offset 0x1B34, size 0x1, align 1
    char _pad_1B35[0x3]; // offset 0x1B35
};
