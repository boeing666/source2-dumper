#pragma once

class CCitadel_Ability_Nurse_AdrenalineRush_VData : public CitadelAbilityVData /*0x0*/  // sizeof 0x1298, align 0x8 [vtable] (client) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x1098]; // offset 0x0
    CEmbeddedSubclass< CCitadelModifier > m_BuffModifier; // offset 0x1098, size 0x10, align 8 | MPropertyStartGroup
    CEmbeddedSubclass< CCitadelModifier > m_CrashModifier; // offset 0x10A8, size 0x10, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_DamageSpiritParticle; // offset 0x10B8, size 0xE0, align 8 | MPropertyStartGroup
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_CrashDamageSpiritParticle; // offset 0x1198, size 0xE0, align 8
    CSoundEventName m_strDeferredDamageTickSound; // offset 0x1278, size 0x10, align 8 | MPropertyStartGroup
    CSoundEventName m_strDamageSpiritCreatedSound; // offset 0x1288, size 0x10, align 8
};
