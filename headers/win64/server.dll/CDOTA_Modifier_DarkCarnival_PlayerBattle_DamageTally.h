#pragma once

class CDOTA_Modifier_DarkCarnival_PlayerBattle_DamageTally : public CDOTA_Buff /*0x0*/  // sizeof 0x1B30, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    CHandle< CDOTA_DarkCarnival_FunhouseEvent_PlayerBattleArena > m_hArena; // offset 0x1B18, size 0x4, align 4
    float32 m_flDamageDealt; // offset 0x1B1C, size 0x4, align 4
    int32 m_nGoldEarned; // offset 0x1B20, size 0x4, align 4
    AttackRecord_t m_nPreDamageRecord; // offset 0x1B24, size 0x2, align 255
    char _pad_1B26[0x2]; // offset 0x1B26
    float32 m_flPreDamageManaAndBarrier; // offset 0x1B28, size 0x4, align 4
    char _pad_1B2C[0x4]; // offset 0x1B2C
};
