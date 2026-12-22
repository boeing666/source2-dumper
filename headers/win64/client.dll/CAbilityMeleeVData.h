#pragma once

class CAbilityMeleeVData : public CitadelAbilityVData /*0x0*/  // sizeof 0x10C8, align 0x8 [vtable] (client) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x1098]; // offset 0x0
    float32 m_flMeleeInputBufferTime; // offset 0x1098, size 0x4, align 4 | MPropertyDescription
    float32 m_flCollisionDistance; // offset 0x109C, size 0x4, align 4 | MPropertyDescription
    float32 m_flHeavyAttackRequiredHoldTime; // offset 0x10A0, size 0x4, align 4 | MPropertyDescription
    float32 m_flLightAttackMaxHoldTime; // offset 0x10A4, size 0x4, align 4 | MPropertyDescription
    float32 m_flSideDashDodgeDist; // offset 0x10A8, size 0x4, align 4 | MPropertyDescription
    float32 m_flBackDashDodgeDist; // offset 0x10AC, size 0x4, align 4 | MPropertyDescription
    TakeDamageFlags_t m_MeleeDamageFlags; // offset 0x10B0, size 0x8, align 8
    CUtlString m_strEffectsAttachName; // offset 0x10B8, size 0x8, align 8
    float32 m_flChargeAnimDelayTime; // offset 0x10C0, size 0x4, align 4 | MPropertyStartGroup
    char _pad_10C4[0x4]; // offset 0x10C4
};
