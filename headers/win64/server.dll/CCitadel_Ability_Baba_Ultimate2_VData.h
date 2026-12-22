#pragma once

class CCitadel_Ability_Baba_Ultimate2_VData : public CBaseTieredLockonAbilityVData /*0x0*/  // sizeof 0x13D0, align 0x8 [vtable] (server) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x10E8]; // offset 0x0
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_CastDelayParticle; // offset 0x10E8, size 0xE0, align 8 | MPropertyStartGroup
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_ChannelParticle; // offset 0x11C8, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_LaunchParticle; // offset 0x12A8, size 0xE0, align 8
    float32 m_flChannelingMaxFallSpeed; // offset 0x1388, size 0x4, align 4 | MPropertyStartGroup
    char _pad_138C[0x4]; // offset 0x138C
    CSoundEventName m_strSnapSound; // offset 0x1390, size 0x10, align 8 | MPropertyStartGroup
    CSoundEventName m_strRampSound; // offset 0x13A0, size 0x10, align 8
    CSoundEventName m_strEmptyReleaseSound; // offset 0x13B0, size 0x10, align 8 | MPropertyDescription
    float32 m_flPostChannelDelay; // offset 0x13C0, size 0x4, align 4 | MPropertyStartGroup
    char _pad_13C4[0x4]; // offset 0x13C4
    CGlobalSymbol m_strAG2UltFinishedAction; // offset 0x13C8, size 0x8, align 8 | MPropertyStartGroup
};
