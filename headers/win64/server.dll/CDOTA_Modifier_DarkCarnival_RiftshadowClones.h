#pragma once

class CDOTA_Modifier_DarkCarnival_RiftshadowClones : public CDOTA_Buff /*0x0*/  // sizeof 0x1B38, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 m_nPenaltyAttackSpeed; // offset 0x1B18, size 0x4, align 4
    int32 m_nPenaltyDamage; // offset 0x1B1C, size 0x4, align 4
    int32 m_nPenaltyHealth; // offset 0x1B20, size 0x4, align 4
    int32 m_nPenaltyMana; // offset 0x1B24, size 0x4, align 4
    int32 m_nPenaltyManaDrainPct; // offset 0x1B28, size 0x4, align 4
    float32 m_flPenaltyHealthRegen; // offset 0x1B2C, size 0x4, align 4
    float32 m_flPenaltyHealthRegenPct; // offset 0x1B30, size 0x4, align 4
    float32 m_flPenaltyManaRegen; // offset 0x1B34, size 0x4, align 4
};
