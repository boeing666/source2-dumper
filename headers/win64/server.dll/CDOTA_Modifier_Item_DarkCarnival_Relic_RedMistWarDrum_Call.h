#pragma once

class CDOTA_Modifier_Item_DarkCarnival_Relic_RedMistWarDrum_Call : public CDOTA_Buff /*0x0*/  // sizeof 0x1B38, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    CUtlVector< CHandle< CBaseEntity > > m_vecTauntedEnemies; // offset 0x1B18, size 0x18, align 8
    float32 duration_per_taunt; // offset 0x1B30, size 0x4, align 4
    float32 armor_per_taunt; // offset 0x1B34, size 0x4, align 4
};
