#pragma once

class CCitadel_Modifier_SpikedEggnog_BuffVData : public CCitadelModifierVData /*0x0*/  // sizeof 0x7B0, align 0x8 [vtable] (client) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x798]; // offset 0x0
    float32 m_flStumbleEarliestTime; // offset 0x798, size 0x4, align 4 | MPropertyStartGroup MPropertyDescription
    float32 m_flStumbleLatestTimeBeforeEnd; // offset 0x79C, size 0x4, align 4 | MPropertyDescription
    CSoundEventName m_strStumbleSound; // offset 0x7A0, size 0x10, align 8 | MPropertyStartGroup
};
