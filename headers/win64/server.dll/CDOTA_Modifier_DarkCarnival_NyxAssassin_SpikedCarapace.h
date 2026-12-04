#pragma once

class CDOTA_Modifier_DarkCarnival_NyxAssassin_SpikedCarapace : public CDOTA_Buff /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 stun_duration; // offset 0x1B18, size 0x4, align 4
    float32 damage_reflect_pct; // offset 0x1B1C, size 0x4, align 4
    float32 attack_damage_pct; // offset 0x1B20, size 0x4, align 4
    char _pad_1B24[0x4]; // offset 0x1B24
    CUtlVector< CHandle< CBaseEntity > > m_vecAlreadyReflected; // offset 0x1B28, size 0x18, align 8
};
