#pragma once

class CCitadel_Ability_Frank_ReviveVData : public CitadelAbilityVData /*0x0*/  // sizeof 0x1638, align 0x8 [vtable] (server) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x1098]; // offset 0x0
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_PreExplodeParticle; // offset 0x1098, size 0xE0, align 8 | MPropertyStartGroup
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_ExplodeParticle; // offset 0x1178, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_nDeathMarkParticle; // offset 0x1258, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_nHitParticle; // offset 0x1338, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_ElectricBulletImpactParticle; // offset 0x1418, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_ElectricBulletTracerParticle; // offset 0x14F8, size 0xE0, align 8
    CSoundEventName m_strTripSound; // offset 0x15D8, size 0x10, align 8 | MPropertyStartGroup
    CSoundEventName m_strElectricBulletHitSound; // offset 0x15E8, size 0x10, align 8
    CEmbeddedSubclass< CCitadelModifier > m_RevivingModifier; // offset 0x15F8, size 0x10, align 8 | MPropertyStartGroup
    CEmbeddedSubclass< CCitadelModifier > m_SlowModifier; // offset 0x1608, size 0x10, align 8
    CEmbeddedSubclass< CCitadelModifier > m_DashSlowModifier; // offset 0x1618, size 0x10, align 8
    CEmbeddedSubclass< CCitadelModifier > m_ReviveCooldownBuffModifier; // offset 0x1628, size 0x10, align 8
};
