#pragma once

class CDOTA_Modifier_SpiritBreaker_NetherStrike : public CDOTA_Buff /*0x0*/  // sizeof 0x1B30, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 damage; // offset 0x1B18, size 0x4, align 4
    bool m_bAttackAfterwards; // offset 0x1B1C, size 0x1, align 1
    bool m_bStrikeLanded; // offset 0x1B1D, size 0x1, align 1
    char _pad_1B1E[0x2]; // offset 0x1B1E
    VectorWS m_vCastLocation; // offset 0x1B20, size 0xC, align 4
    CHandle< C_BaseEntity > m_hTarget; // offset 0x1B2C, size 0x4, align 4
};
