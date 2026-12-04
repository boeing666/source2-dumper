#pragma once

class CDOTA_Modifier_ChaosKnight_Chaos_Strike : public CDOTA_Buff /*0x0*/  // sizeof 0x1B48, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 creep_multiplier; // offset 0x1B18, size 0x4, align 4
    int32 crit_min; // offset 0x1B1C, size 0x4, align 4
    int32 crit_max; // offset 0x1B20, size 0x4, align 4
    int32 lifesteal; // offset 0x1B24, size 0x4, align 4
    float32 chance; // offset 0x1B28, size 0x4, align 4
    int32 m_nNextCrit; // offset 0x1B2C, size 0x4, align 4
    CUtlVector< AttackRecord_t > m_vCritRecords; // offset 0x1B30, size 0x18, align 8
};
