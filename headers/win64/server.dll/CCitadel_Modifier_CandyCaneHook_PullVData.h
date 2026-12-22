#pragma once

class CCitadel_Modifier_CandyCaneHook_PullVData : public CCitadelModifierVData /*0x0*/  // sizeof 0x7C8, align 0x8 [vtable] (server) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x798]; // offset 0x0
    float32 m_flPullSpeed; // offset 0x798, size 0x4, align 4 | MPropertyStartGroup MPropertyDescription
    float32 m_flArrivalDistance; // offset 0x79C, size 0x4, align 4 | MPropertyDescription
    float32 m_flHitRadius; // offset 0x7A0, size 0x4, align 4 | MPropertyDescription
    float32 m_flBlockedDistance; // offset 0x7A4, size 0x4, align 4 | MPropertyDescription
    float32 m_flBlockedTime; // offset 0x7A8, size 0x4, align 4 | MPropertyDescription
    float32 m_flBreakDistance; // offset 0x7AC, size 0x4, align 4 | MPropertyDescription
    float32 m_flMinReleaseTime; // offset 0x7B0, size 0x4, align 4
    char _pad_07B4[0x4]; // offset 0x7B4
    CEmbeddedSubclass< CCitadelModifier > m_ImmobilizeModifier; // offset 0x7B8, size 0x10, align 8
};
