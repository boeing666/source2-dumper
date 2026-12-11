#pragma once

struct CitadelFireworkCue_t  // sizeof 0x110, align 0x8 (client) {MGetKV3ClassDefaults}
{
    float32 m_flTime; // offset 0x0, size 0x4, align 4 | MPropertyDescription
    char _pad_0004[0x4]; // offset 0x4
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_Particle; // offset 0x8, size 0xE0, align 8 | MPropertyDescription
    CUtlString m_strPreviewParticleEffectConfig; // offset 0xE8, size 0x8, align 8 | MPropertyDescription MPropertySuppressField
    CUtlString m_strAnimationTarget; // offset 0xF0, size 0x8, align 8 | MPropertyDescription
    CUtlString m_strAnimationName; // offset 0xF8, size 0x8, align 8 | MPropertyDescription
    CSoundEventName m_strStartSoundEvent; // offset 0x100, size 0x10, align 8 | MPropertyDescription
};
