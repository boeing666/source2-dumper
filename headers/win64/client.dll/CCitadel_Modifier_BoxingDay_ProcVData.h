#pragma once

class CCitadel_Modifier_BoxingDay_ProcVData : public CCitadel_Modifier_BaseEventProcVData /*0x0*/  // sizeof 0x808, align 0x8 [vtable] (client) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x7D0]; // offset 0x0
    CSubclassName< 0 > m_sPresentProp; // offset 0x7D0, size 0x10, align 8 | MPropertyStartGroup
    CSubclassName< 0 > m_sPresentBuffPickup; // offset 0x7E0, size 0x10, align 8
    int32 m_nThrowDirectionAttempts; // offset 0x7F0, size 0x4, align 4
    float32 m_flBehindVictimConeDegrees; // offset 0x7F4, size 0x4, align 4
    int32 m_nTumblePitchFlips; // offset 0x7F8, size 0x4, align 4
    int32 m_nTumbleRollFlips; // offset 0x7FC, size 0x4, align 4
    float32 m_flGroundSearchDistance; // offset 0x800, size 0x4, align 4
    float32 m_flBrokenPresentRemoveDelay; // offset 0x804, size 0x4, align 4
};
