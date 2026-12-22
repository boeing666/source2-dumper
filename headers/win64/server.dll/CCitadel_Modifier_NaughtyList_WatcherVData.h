#pragma once

class CCitadel_Modifier_NaughtyList_WatcherVData : public CCitadel_Modifier_Intrinsic_BaseVData /*0x0*/  // sizeof 0x7B0, align 0x8 [vtable] (server) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x798]; // offset 0x0
    float32 m_flListRefreshInterval; // offset 0x798, size 0x4, align 4 | MPropertyStartGroup
    char _pad_079C[0x4]; // offset 0x79C
    CEmbeddedSubclass< CCitadelModifier > m_MarkModifier; // offset 0x7A0, size 0x10, align 8 | MPropertyStartGroup
};
