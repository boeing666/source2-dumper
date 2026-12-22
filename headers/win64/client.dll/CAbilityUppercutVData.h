#pragma once

class CAbilityUppercutVData : public CAbilityMeleeVData /*0x0*/  // sizeof 0x1650, align 0x8 [vtable] (client) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x10C8]; // offset 0x0
    AttackData_t m_UppercutAttackData; // offset 0x10C8, size 0x548, align 8
    CEmbeddedSubclass< CCitadelModifier > m_UppercutModifier; // offset 0x1610, size 0x10, align 8 | MPropertyStartGroup
    CEmbeddedSubclass< CCitadelModifier > m_BuffModifier; // offset 0x1620, size 0x10, align 8
    CEmbeddedSubclass< CCitadelModifier > m_ClipModifier; // offset 0x1630, size 0x10, align 8
    float32 m_flMaxPitchUp; // offset 0x1640, size 0x4, align 4 | MPropertyStartGroup
    float32 m_flDamageTriggerTime; // offset 0x1644, size 0x4, align 4
    float32 m_flMeleeLockoutDuration; // offset 0x1648, size 0x4, align 4
    char _pad_164C[0x4]; // offset 0x164C
};
