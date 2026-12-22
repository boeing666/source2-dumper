#pragma once

class CCitadel_Modifier_SleighBell_MarkVData : public CCitadelModifierVData /*0x0*/  // sizeof 0x7A8, align 0x8 [vtable] (server) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x798]; // offset 0x0
    float32 m_flMoveSampleInterval; // offset 0x798, size 0x4, align 4
    float32 m_flMoveDamageInterval; // offset 0x79C, size 0x4, align 4
    float32 m_flMinMetersPerDamageTick; // offset 0x7A0, size 0x4, align 4
    float32 m_flTeleportSpeed; // offset 0x7A4, size 0x4, align 4
};
