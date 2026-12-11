#pragma once

struct CitadelFireworkParticle_t  // sizeof 0xF8, align 0x8 (client) {MGetKV3ClassDefaults}
{
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_Particle; // offset 0x0, size 0xE0, align 8
    CUtlString m_strPreviewParticleEffectConfig; // offset 0xE0, size 0x8, align 8 | MPropertyDescription
    CSoundEventName m_strParticleStartSound; // offset 0xE8, size 0x10, align 8
};
