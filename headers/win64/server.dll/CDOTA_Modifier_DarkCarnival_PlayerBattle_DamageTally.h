#pragma once

class CDOTA_Modifier_DarkCarnival_PlayerBattle_DamageTally : public CDOTA_Buff /*0x0*/  // sizeof 0x1B20, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    CHandle< CDOTA_DarkCarnival_FunhouseEvent_PlayerBattleArena > m_hArena; // offset 0x1B18, size 0x4, align 4
    char _pad_1B1C[0x4]; // offset 0x1B1C
};
