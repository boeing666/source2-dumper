#pragma once

class CCitadel_Ability_Priest_StackingDefenseVData : public CitadelAbilityVData /*0x0*/  // sizeof 0x10A8, align 0x8 [vtable] (server) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x1098]; // offset 0x0
    CEmbeddedSubclass< CCitadelModifier > m_StackingModifier; // offset 0x1098, size 0x10, align 8 | MPropertyStartGroup
};
