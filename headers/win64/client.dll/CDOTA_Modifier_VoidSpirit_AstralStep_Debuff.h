#pragma once

class CDOTA_Modifier_VoidSpirit_AstralStep_Debuff : public CDOTA_Buff /*0x0*/  // sizeof 0x1B28, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    ParticleIndex_t m_nFXStackIndex; // offset 0x1B18, size 0x4, align 255
    int32 movement_slow_pct; // offset 0x1B1C, size 0x4, align 4
    int32 pop_damage; // offset 0x1B20, size 0x4, align 4
    char _pad_1B24[0x4]; // offset 0x1B24
};
