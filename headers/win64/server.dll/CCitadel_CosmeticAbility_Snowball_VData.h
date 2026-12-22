#pragma once

class CCitadel_CosmeticAbility_Snowball_VData : public CitadelCosmeticAbilityVData /*0x0*/  // sizeof 0x11D0, align 0x8 [vtable] (server) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x1098]; // offset 0x0
    float32 m_flMaxLevelDebuffDuration; // offset 0x1098, size 0x4, align 4 | MPropertyStartGroup
    char _pad_109C[0x4]; // offset 0x109C
    CLevelProgressionDefinition m_progressionDamage; // offset 0x10A0, size 0x30, align 8
    CLevelProgressionDefinition m_progressionCooldown; // offset 0x10D0, size 0x30, align 8
    CLevelProgressionDefinition m_progressionSpeed; // offset 0x1100, size 0x30, align 8
    CLevelProgressionDefinition m_progressionCharges; // offset 0x1130, size 0x30, align 8
    CLevelProgressionDefinition m_progressionSnowballCount; // offset 0x1160, size 0x30, align 8
    CLevelProgressionDefinition m_progressionRadius; // offset 0x1190, size 0x30, align 8
    CEmbeddedSubclass< CBaseModifier > m_SnowballModifier; // offset 0x11C0, size 0x10, align 8 | MPropertyStartGroup
};
