#pragma once

class CAbility_Synth_Barrage_VData : public CitadelAbilityVData /*0x0*/  // sizeof 0x1380, align 0x8 [vtable] (server) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x1098]; // offset 0x0
    CEmbeddedSubclass< CCitadelModifier > m_BarrageCasterModifier; // offset 0x1098, size 0x10, align 8 | MPropertyStartGroup
    CEmbeddedSubclass< CCitadelModifier > m_AmpModifier; // offset 0x10A8, size 0x10, align 8
    CEmbeddedSubclass< CCitadelModifier > m_DebuffModifier; // offset 0x10B8, size 0x10, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_ShootParticle; // offset 0x10C8, size 0xE0, align 8 | MPropertyStartGroup
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_ImpactParticle; // offset 0x11A8, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_ChannelParticle; // offset 0x1288, size 0xE0, align 8
    CSoundEventName m_strProjectileLaunchSound; // offset 0x1368, size 0x10, align 8 | MPropertyStartGroup
    float32 m_flAttackInterval; // offset 0x1378, size 0x4, align 4 | MPropertyStartGroup
    char _pad_137C[0x4]; // offset 0x137C
};
