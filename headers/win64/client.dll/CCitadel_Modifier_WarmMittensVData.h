#pragma once

class CCitadel_Modifier_WarmMittensVData : public CCitadel_Modifier_Intrinsic_BaseVData /*0x0*/  // sizeof 0x7D0, align 0x8 [vtable] (client) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x798]; // offset 0x0
    float32 m_flHeavyMeleeSweepInterval; // offset 0x798, size 0x4, align 4
    char _pad_079C[0x4]; // offset 0x79C
    CSoundEventName m_strWarmAllySound; // offset 0x7A0, size 0x10, align 8 | MPropertyStartGroup
    CEmbeddedSubclass< CCitadelModifier > m_WarmedModifier; // offset 0x7B0, size 0x10, align 8 | MPropertyStartGroup
    CEmbeddedSubclass< CCitadelModifier > m_AllyCooldownModifier; // offset 0x7C0, size 0x10, align 8
};
