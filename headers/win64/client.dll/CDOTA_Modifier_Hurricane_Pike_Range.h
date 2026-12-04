#pragma once

class CDOTA_Modifier_Hurricane_Pike_Range : public CDOTA_Buff /*0x0*/  // sizeof 0x1B30, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    CHandle< C_BaseEntity > m_hTarget; // offset 0x1B18, size 0x4, align 4
    int32 max_attacks; // offset 0x1B1C, size 0x4, align 4
    int32 m_iNumAttacks; // offset 0x1B20, size 0x4, align 4
    bool bActive; // offset 0x1B24, size 0x1, align 1
    char _pad_1B25[0x3]; // offset 0x1B25
    int32 bonus_attack_speed; // offset 0x1B28, size 0x4, align 4
    char _pad_1B2C[0x4]; // offset 0x1B2C
};
