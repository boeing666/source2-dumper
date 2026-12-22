#pragma once

class CCitadel_Modifier_Mistletoe_LinkVData : public CCitadelModifierVData /*0x0*/  // sizeof 0x8A0, align 0x8 [vtable] (client) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x798]; // offset 0x0
    float32 m_flLinkCheckInterval; // offset 0x798, size 0x4, align 4 | MPropertyStartGroup MPropertyDescription
    bool m_bShareOverheal; // offset 0x79C, size 0x1, align 1 | MPropertyDescription
    char _pad_079D[0x3]; // offset 0x79D
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_TetherParticle; // offset 0x7A0, size 0xE0, align 8 | MPropertyStartGroup MPropertyDescription
    CEmbeddedSubclass< CCitadelModifier > m_MeetInTheMiddleModifier; // offset 0x880, size 0x10, align 8 | MPropertyStartGroup
    CEmbeddedSubclass< CCitadelModifier > m_RescueModifier; // offset 0x890, size 0x10, align 8
};
