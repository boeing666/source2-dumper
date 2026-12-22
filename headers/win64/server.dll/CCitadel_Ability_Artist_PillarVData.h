#pragma once

class CCitadel_Ability_Artist_PillarVData : public CitadelAbilityVData /*0x0*/  // sizeof 0x10C0, align 0x8 [vtable] (server) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x1098]; // offset 0x0
    CEmbeddedSubclass< CCitadelModifier > m_AreaModifier; // offset 0x1098, size 0x10, align 8 | MPropertyStartGroup
    bool m_bDebug; // offset 0x10A8, size 0x1, align 1 | MPropertyStartGroup
    char _pad_10A9[0x3]; // offset 0x10A9
    float32 m_flGroundHeightOffset; // offset 0x10AC, size 0x4, align 4
    float32 m_flGroundDistance; // offset 0x10B0, size 0x4, align 4
    float32 m_flSearchUpDistance; // offset 0x10B4, size 0x4, align 4
    float32 m_flSearchDownDistance; // offset 0x10B8, size 0x4, align 4
    char _pad_10BC[0x4]; // offset 0x10BC
};
