#pragma once

class CCitadel_Modifier_ScroogesLedger_ProcVData : public CCitadel_Modifier_BaseEventProcVData /*0x0*/  // sizeof 0x7F8, align 0x8 [vtable] (server) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x7D0]; // offset 0x0
    CEmbeddedSubclass< CCitadel_Modifier_Base_Buildup > m_BuildUpModifier; // offset 0x7D0, size 0x10, align 8
    CEmbeddedSubclass< CCitadelModifier > m_LedgerModifier; // offset 0x7E0, size 0x10, align 8
    float32 m_flLedgerRefreshInterval; // offset 0x7F0, size 0x4, align 4
    char _pad_07F4[0x4]; // offset 0x7F4
};
