#pragma once

class CCitadel_Modifier_SnowAngel_WatcherVData : public CCitadel_Modifier_Intrinsic_BaseVData /*0x0*/  // sizeof 0x7B0, align 0x8 [vtable] (server) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x798]; // offset 0x0
    CEmbeddedSubclass< CCitadelModifierAura > m_AuraModifier; // offset 0x798, size 0x10, align 8 | MPropertyStartGroup MPropertyDescription
    float32 m_flGroundSearchDistance; // offset 0x7A8, size 0x4, align 4 | MPropertyStartGroup MPropertyDescription
    char _pad_07AC[0x4]; // offset 0x7AC
};
