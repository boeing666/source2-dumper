#pragma once

class CCitadel_Modifier_HideoutLookAtVData : public CCitadelModifierVData /*0x0*/  // sizeof 0x7C0, align 0x8 [vtable] (client) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x798]; // offset 0x0
    float32 m_flRange; // offset 0x798, size 0x4, align 4 | MPropertyDescription
    float32 m_flMaxYaw; // offset 0x79C, size 0x4, align 4 | MPropertyDescription
    float32 m_flTargetOffsetZ; // offset 0x7A0, size 0x4, align 4 | MPropertyDescription
    float32 m_flHeadMaxPitchUp; // offset 0x7A4, size 0x4, align 4 | MPropertyStartGroup
    float32 m_flHeadMaxPitchDown; // offset 0x7A8, size 0x4, align 4
    float32 m_flHeadDelay; // offset 0x7AC, size 0x4, align 4 | MPropertyDescription
    float32 m_flHeadTiltAngle; // offset 0x7B0, size 0x4, align 4 | MPropertyDescription
    float32 m_flEyeMaxYaw; // offset 0x7B4, size 0x4, align 4 | MPropertyStartGroup MPropertyDescription
    float32 m_flEyeMaxPitchUp; // offset 0x7B8, size 0x4, align 4
    float32 m_flEyeMaxPitchDown; // offset 0x7BC, size 0x4, align 4
};
