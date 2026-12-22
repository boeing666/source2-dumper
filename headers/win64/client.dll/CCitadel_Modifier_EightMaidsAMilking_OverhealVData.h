#pragma once

class CCitadel_Modifier_EightMaidsAMilking_OverhealVData : public CCitadel_Modifier_Intrinsic_BaseVData /*0x0*/  // sizeof 0x7C0, align 0x8 [vtable] (client) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x798]; // offset 0x0
    CEmbeddedSubclass< CCitadelModifier > m_BarrierModifier; // offset 0x798, size 0x10, align 8
    CUtlVector< EHealingTypes > m_vecIgnoredHealTypes; // offset 0x7A8, size 0x18, align 8
};
