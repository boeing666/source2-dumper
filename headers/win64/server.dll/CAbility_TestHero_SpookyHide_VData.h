#pragma once

class CAbility_TestHero_SpookyHide_VData : public CitadelAbilityVData /*0x0*/  // sizeof 0x10B8, align 0x8 [vtable] (server) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x1098]; // offset 0x0
    CEmbeddedSubclass< CCitadel_Modifier_SpookyHide_Invis > m_InvisModifier; // offset 0x1098, size 0x10, align 8 | MPropertyStartGroup
    CEmbeddedSubclass< CCitadelModifier > m_RegenModifier; // offset 0x10A8, size 0x10, align 8
};
