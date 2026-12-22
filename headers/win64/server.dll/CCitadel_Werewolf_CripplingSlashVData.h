#pragma once

class CCitadel_Werewolf_CripplingSlashVData : public CitadelAbilityVData /*0x0*/  // sizeof 0x12B0, align 0x8 [vtable] (server) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x1098]; // offset 0x0
    CEmbeddedSubclass< CCitadelModifier > m_DebuffModifier; // offset 0x1098, size 0x10, align 8 | MPropertyStartGroup
    CEmbeddedSubclass< CCitadelModifier > m_DisarmModifier; // offset 0x10A8, size 0x10, align 8
    CEmbeddedSubclass< CCitadelModifier > m_SlowModifier; // offset 0x10B8, size 0x10, align 8
    CSoundEventName m_strSlashStart; // offset 0x10C8, size 0x10, align 8 | MPropertyStartGroup
    CSoundEventName m_strSlashImpactSound; // offset 0x10D8, size 0x10, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_SlashSwingEffect; // offset 0x10E8, size 0xE0, align 8 | MPropertyStartGroup
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_SlashImpactEffect; // offset 0x11C8, size 0xE0, align 8
    float32 m_flSlashForwardOffset; // offset 0x12A8, size 0x4, align 4 | MPropertyStartGroup
    char _pad_12AC[0x4]; // offset 0x12AC
};
