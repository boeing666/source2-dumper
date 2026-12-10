#pragma once

class CDOTA_Modifier_Item_DarkCarnival_Relic_RedMistWarDrum_Call : public CDOTA_Buff /*0x0*/  // sizeof 0x1B48, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    CUtlVector< CHandle< CBaseEntity > > m_vecTauntedEnemies; // offset 0x1B18, size 0x18, align 8
    char _pad_1B30[0x8]; // offset 0x1B30
    float32 duration_per_taunt; // offset 0x1B38, size 0x4, align 4
    float32 armor_per_taunt; // offset 0x1B3C, size 0x4, align 4
    float32 max_bonus_duration_pct; // offset 0x1B40, size 0x4, align 4
    char _pad_1B44[0x4]; // offset 0x1B44
};
