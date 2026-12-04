#pragma once

class CDOTA_Modifier_Enchantress_Impetus : public CDOTA_Buff /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 distance_damage_pct; // offset 0x1B18, size 0x4, align 4
    int32 distance_cap; // offset 0x1B1C, size 0x4, align 4
    float32 illusion_damage_multiplier; // offset 0x1B20, size 0x4, align 4
    char _pad_1B24[0x4]; // offset 0x1B24
    CUtlVector< AttackRecord_t > m_InFlightAttackRecords; // offset 0x1B28, size 0x18, align 8
};
