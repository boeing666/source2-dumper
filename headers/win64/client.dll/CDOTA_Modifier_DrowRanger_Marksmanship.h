#pragma once

class CDOTA_Modifier_DrowRanger_Marksmanship : public CDOTA_Buff /*0x0*/  // sizeof 0x1B70, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 chance; // offset 0x1B18, size 0x4, align 4
    ParticleIndex_t m_nFxIndex; // offset 0x1B1C, size 0x4, align 255
    CUtlVector< AttackRecord_t > m_InFlightAttackRecords; // offset 0x1B20, size 0x18, align 8
    CUtlVector< AttackRecord_t > m_GlacialInFlightAttackRecords; // offset 0x1B38, size 0x18, align 8
    int32 bonus_factor; // offset 0x1B50, size 0x4, align 4
    int32 disable_range; // offset 0x1B54, size 0x4, align 4
    int32 agility_range; // offset 0x1B58, size 0x4, align 4
    int32 bonus_damage; // offset 0x1B5C, size 0x4, align 4
    int32 split_count; // offset 0x1B60, size 0x4, align 4
    int32 split_range; // offset 0x1B64, size 0x4, align 4
    bool m_bGlacialAttack; // offset 0x1B68, size 0x1, align 1
    char _pad_1B69[0x7]; // offset 0x1B69
};
