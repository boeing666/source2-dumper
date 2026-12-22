#pragma once

class CAbilityThumper2VData : public CitadelAbilityVData /*0x0*/  // sizeof 0x11A8, align 0x8 [vtable] (client) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x1098]; // offset 0x0
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_StompParticle; // offset 0x1098, size 0xE0, align 8 | MPropertyGroupName
    CSoundEventName m_strStompExplosionSound; // offset 0x1178, size 0x10, align 8 | MPropertyGroupName
    CEmbeddedSubclass< CCitadelModifier > m_BuffModifier; // offset 0x1188, size 0x10, align 8 | MPropertyGroupName
    CEmbeddedSubclass< CCitadelModifier > m_BarbedWireAuraModifier; // offset 0x1198, size 0x10, align 8
};
