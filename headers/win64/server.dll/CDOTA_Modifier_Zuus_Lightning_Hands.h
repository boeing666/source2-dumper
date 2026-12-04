#pragma once

class CDOTA_Modifier_Zuus_Lightning_Hands : public CDOTA_Buff /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    CUtlVector< AttackRecord_t > m_InFlightAttackRecords; // offset 0x1B18, size 0x18, align 8
    ParticleIndex_t m_nFXIndex; // offset 0x1B30, size 0x4, align 255
    int32 arc_lightning_damage_pct; // offset 0x1B34, size 0x4, align 4
    int32 attack_speed_bonus; // offset 0x1B38, size 0x4, align 4
    char _pad_1B3C[0x4]; // offset 0x1B3C
};
