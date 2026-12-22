#pragma once

class CCitadel_Ability_Deadpack_FlamethrowerVData : public CitadelAbilityVData /*0x0*/  // sizeof 0x14A8, align 0x8 [vtable] (client) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x1098]; // offset 0x0
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_BeamParticle; // offset 0x1098, size 0xE0, align 8 | MPropertyStartGroup
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_HitParticle; // offset 0x1178, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_ScorchParticle; // offset 0x1258, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_BackblastParticle; // offset 0x1338, size 0xE0, align 8
    CEmbeddedSubclass< CCitadelModifier > m_DebuffModifier; // offset 0x1418, size 0x10, align 8 | MPropertyStartGroup
    CEmbeddedSubclass< CCitadelModifier > m_ResistModifier; // offset 0x1428, size 0x10, align 8
    CEmbeddedSubclass< CCitadelModifier > m_BuffModifier; // offset 0x1438, size 0x10, align 8
    CEmbeddedSubclass< CCitadelModifier > m_BackblastModifier; // offset 0x1448, size 0x10, align 8
    CSoundEventName m_BeamStartSound; // offset 0x1458, size 0x10, align 8 | MPropertyStartGroup
    CSoundEventName m_BeamStopSound; // offset 0x1468, size 0x10, align 8
    CSoundEventName m_BackblastSound; // offset 0x1478, size 0x10, align 8
    CSoundEventName m_BeamPointStartLoopSound; // offset 0x1488, size 0x10, align 8
    CSoundEventName m_BeamPointClosestLoopSound; // offset 0x1498, size 0x10, align 8
};
