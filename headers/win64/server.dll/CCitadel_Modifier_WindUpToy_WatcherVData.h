#pragma once

class CCitadel_Modifier_WindUpToy_WatcherVData : public CCitadel_Modifier_Intrinsic_BaseVData /*0x0*/  // sizeof 0x7C0, align 0x8 [vtable] (server) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x798]; // offset 0x0
    float32 m_flWindUpCheckInterval; // offset 0x798, size 0x4, align 4 | MPropertyStartGroup MPropertyDescription
    float32 m_flMaxCastBonusTime; // offset 0x79C, size 0x4, align 4 | MPropertyDescription
    CEmbeddedSubclass< CCitadelModifier > m_WoundUpModifier; // offset 0x7A0, size 0x10, align 8 | MPropertyStartGroup
    CEmbeddedSubclass< CCitadelModifier > m_CastBonusModifier; // offset 0x7B0, size 0x10, align 8
};
