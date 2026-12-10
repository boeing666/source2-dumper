#pragma once

class CDOTA_Modifier_Bex_Madness_Debuff_Attack_Logic : public CDOTA_Buff /*0x0*/  // sizeof 0x1B20, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 bonus_magic_damage; // offset 0x1B18, size 0x4, align 4
    AttackRecord_t m_iRecord; // offset 0x1B1C, size 0x2, align 255
    char _pad_1B1E[0x2]; // offset 0x1B1E
};
