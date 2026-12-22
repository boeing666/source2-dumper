#pragma once

class CAbilityExplosiveBarrelVData : public CitadelAbilityVData /*0x0*/  // sizeof 0x1478, align 0x8 [vtable] (server) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x1098]; // offset 0x0
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_BarrelExplodeParticle; // offset 0x1098, size 0xE0, align 8 | MPropertyStartGroup
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_MirvExplodeParticle; // offset 0x1178, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_BarrelArmedParticle; // offset 0x1258, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_BarrelReadyToExplodeParticle; // offset 0x1338, size 0xE0, align 8
    CSoundEventName m_strExplodeSound; // offset 0x1418, size 0x10, align 8 | MPropertyStartGroup
    CSoundEventName m_strBarrelSoundLp; // offset 0x1428, size 0x10, align 8
    CSoundEventName m_strBarrelLaunchSound; // offset 0x1438, size 0x10, align 8
    CSoundEventName m_strBarrelMeleedSound; // offset 0x1448, size 0x10, align 8
    CSoundEventName m_strBarrelArmedSound; // offset 0x1458, size 0x10, align 8
    CEmbeddedSubclass< CCitadelModifier > m_BurnModifier; // offset 0x1468, size 0x10, align 8 | MPropertyStartGroup
};
