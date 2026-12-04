#pragma once

class CDOTA_Modifier_FacelessVoid_TimeDilation_Slow : public CDOTA_Buff /*0x0*/  // sizeof 0x1B38, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    ParticleIndex_t m_nFXIndex; // offset 0x1B18, size 0x4, align 255
    int32 m_nAffectedAbilities; // offset 0x1B1C, size 0x4, align 4
    GameTime_t m_flLastDamageTime; // offset 0x1B20, size 0x4, align 255
    int32 slow; // offset 0x1B24, size 0x4, align 4
    int32 attack_slow; // offset 0x1B28, size 0x4, align 4
    int32 cooldown_percentage; // offset 0x1B2C, size 0x4, align 4
    int32 damage_per_stack; // offset 0x1B30, size 0x4, align 4
    int32 base_damage; // offset 0x1B34, size 0x4, align 4
};
