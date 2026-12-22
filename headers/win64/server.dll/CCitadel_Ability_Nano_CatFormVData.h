#pragma once

class CCitadel_Ability_Nano_CatFormVData : public CitadelAbilityVData /*0x0*/  // sizeof 0x1298, align 0x8 [vtable] (server) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x1098]; // offset 0x0
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_PoofInParticle; // offset 0x1098, size 0xE0, align 8 | MPropertyGroupName
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_PoofOutParticle; // offset 0x1178, size 0xE0, align 8
    CSoundEventName m_strMeow; // offset 0x1258, size 0x10, align 8 | MPropertyStartGroup
    CSoundEventName m_strCatFormMeleeSwing; // offset 0x1268, size 0x10, align 8
    CEmbeddedSubclass< CCitadelModifier > m_BuffModifier; // offset 0x1278, size 0x10, align 8 | MPropertyGroupName
    CEmbeddedSubclass< CCitadelModifier > m_DamageAmpModifier; // offset 0x1288, size 0x10, align 8
};
