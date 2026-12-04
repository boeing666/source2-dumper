#pragma once

class CDOTA_Modifier_Chen_Penitence_Self_Attack_Range : public CDOTA_Buff /*0x0*/  // sizeof 0x1B28, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    CHandle< C_BaseEntity > m_hTarget; // offset 0x1B18, size 0x4, align 4
    int32 self_attack_range_bonus; // offset 0x1B1C, size 0x4, align 4
    bool m_bActive; // offset 0x1B20, size 0x1, align 1
    char _pad_1B21[0x7]; // offset 0x1B21
};
