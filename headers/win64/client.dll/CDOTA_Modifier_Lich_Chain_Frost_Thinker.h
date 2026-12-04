#pragma once

class CDOTA_Modifier_Lich_Chain_Frost_Thinker : public CDOTA_Buff /*0x0*/  // sizeof 0x1B30, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 m_nDamageToHeroes; // offset 0x1B18, size 0x4, align 4
    int32 m_nHeroesKilled; // offset 0x1B1C, size 0x4, align 4
    int32 m_nJumps; // offset 0x1B20, size 0x4, align 4
    bool m_bFirstJump; // offset 0x1B24, size 0x1, align 1
    char _pad_1B25[0x3]; // offset 0x1B25
    CHandle< C_BaseEntity > m_hTarget; // offset 0x1B28, size 0x4, align 4
    CHandle< C_BaseEntity > m_hAvoidTarget; // offset 0x1B2C, size 0x4, align 4
};
