#pragma once

class CCitadelAbilityChargedBombVData : public CitadelAbilityVData /*0x0*/  // sizeof 0x11A0, align 0x8 [vtable] (server) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x1098]; // offset 0x0
    CEmbeddedSubclass< CCitadelModifier > m_ChargeBombModifier; // offset 0x1098, size 0x10, align 8 | MPropertyStartGroup
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_ExplodeParticle; // offset 0x10A8, size 0xE0, align 8 | MPropertyStartGroup
    CSoundEventName m_strExplodeSound; // offset 0x1188, size 0x10, align 8 | MPropertyStartGroup
    float32 m_flChargeForMaxDamage; // offset 0x1198, size 0x4, align 4 | MPropertyStartGroup
    float32 m_flMinDamagePercent; // offset 0x119C, size 0x4, align 4
};
