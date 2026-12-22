#pragma once

class CCitadel_Ability_IcePathVData : public CitadelAbilityVData /*0x0*/  // sizeof 0x10C8, align 0x8 [vtable] (client) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x1098]; // offset 0x0
    CEmbeddedSubclass< CCitadelModifier > m_IcePathModifier; // offset 0x1098, size 0x10, align 8 | MPropertyStartGroup
    float32 m_flMomentumDecayRate; // offset 0x10A8, size 0x4, align 4 | MPropertyStartGroup
    float32 m_flMomentumWeight; // offset 0x10AC, size 0x4, align 4
    float32 m_flMaxPitchChange; // offset 0x10B0, size 0x4, align 4
    float32 m_flMaxPitchUp; // offset 0x10B4, size 0x4, align 4
    float32 m_flMaxPitchDown; // offset 0x10B8, size 0x4, align 4
    float32 m_flMaxHeight; // offset 0x10BC, size 0x4, align 4
    float32 m_flForwardAngleBias; // offset 0x10C0, size 0x4, align 4
    char _pad_10C4[0x4]; // offset 0x10C4
};
