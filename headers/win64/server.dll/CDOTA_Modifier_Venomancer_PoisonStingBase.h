#pragma once

class CDOTA_Modifier_Venomancer_PoisonStingBase : public CDOTA_Buff /*0x0*/  // sizeof 0x1B30, align 0xFF [vtable abstract] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 m_iDamage; // offset 0x1B18, size 0x4, align 4
    float32 movement_speed; // offset 0x1B1C, size 0x4, align 4
    int32 m_nTicksRemaining; // offset 0x1B20, size 0x4, align 4
    float32 m_flAttackDamage; // offset 0x1B24, size 0x4, align 4
    float32 hp_regen_reduction; // offset 0x1B28, size 0x4, align 4
    char _pad_1B2C[0x4]; // offset 0x1B2C
};
