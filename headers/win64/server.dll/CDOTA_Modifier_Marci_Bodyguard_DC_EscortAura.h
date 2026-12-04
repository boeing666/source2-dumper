#pragma once

class CDOTA_Modifier_Marci_Bodyguard_DC_EscortAura : public CDOTA_Buff /*0x0*/  // sizeof 0x1B28, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 shared_barrier; // offset 0x1B18, size 0x4, align 4
    float32 shared_barrier_replenish_amount; // offset 0x1B1C, size 0x4, align 4
    int32 m_nDamageAbsorbed; // offset 0x1B20, size 0x4, align 4
    char _pad_1B24[0x4]; // offset 0x1B24
};
