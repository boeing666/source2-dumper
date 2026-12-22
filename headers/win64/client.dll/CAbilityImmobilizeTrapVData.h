#pragma once

class CAbilityImmobilizeTrapVData : public CitadelAbilityVData /*0x0*/  // sizeof 0x1498, align 0x8 [vtable] (client) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x1098]; // offset 0x0
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_ExplodeParticle; // offset 0x1098, size 0xE0, align 8 | MPropertyStartGroup
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_PreviewRingParticle; // offset 0x1178, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_TrapHighlightParticle; // offset 0x1258, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_ArmedParticle; // offset 0x1338, size 0xE0, align 8
    CSoundEventName m_strTripSound; // offset 0x1418, size 0x10, align 8 | MPropertyStartGroup
    CSoundEventName m_strExplodeSound; // offset 0x1428, size 0x10, align 8
    CSoundEventName m_strExpiredSound; // offset 0x1438, size 0x10, align 8
    CSoundEventName m_strImmobilizeTargetSound; // offset 0x1448, size 0x10, align 8
    CSoundEventName m_strArmingSound; // offset 0x1458, size 0x10, align 8
    CSoundEventName m_strArmedSound; // offset 0x1468, size 0x10, align 8
    CEmbeddedSubclass< CCitadelModifier > m_GlitchModifier; // offset 0x1478, size 0x10, align 8 | MPropertyStartGroup
    CEmbeddedSubclass< CCitadelModifier > m_DebuffModifier; // offset 0x1488, size 0x10, align 8
};
