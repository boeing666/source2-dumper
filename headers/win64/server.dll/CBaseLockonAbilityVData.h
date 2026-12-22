#pragma once

class CBaseLockonAbilityVData : public CitadelAbilityVData /*0x0*/  // sizeof 0x10D0, align 0x8 [vtable] (server) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x1098]; // offset 0x0
    CEmbeddedSubclass< CBaseModifier > m_TargetModifier; // offset 0x1098, size 0x10, align 8 | MPropertyStartGroup
    CSoundEventName m_strApplyLockonStack; // offset 0x10A8, size 0x10, align 8 | MPropertyStartGroup
    CSoundEventName m_strApplyMaxLockonStack; // offset 0x10B8, size 0x10, align 8
    bool m_bShowLostLOSOnHUD; // offset 0x10C8, size 0x1, align 1 | MPropertyStartGroup
    char _pad_10C9[0x7]; // offset 0x10C9
};
