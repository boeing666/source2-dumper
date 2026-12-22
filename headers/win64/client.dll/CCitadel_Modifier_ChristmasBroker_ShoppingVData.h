#pragma once

class CCitadel_Modifier_ChristmasBroker_ShoppingVData : public CCitadelModifierVData /*0x0*/  // sizeof 0x880, align 0x8 [vtable] (client) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x798]; // offset 0x0
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_SnowParticle; // offset 0x798, size 0xE0, align 8
    int32 m_nSnowParticleCount; // offset 0x878, size 0x4, align 4
    char _pad_087C[0x4]; // offset 0x87C
};
