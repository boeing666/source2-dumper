#pragma once

class CAbilityPunkgoatBlastedVData : public CitadelAbilityVData /*0x0*/  // sizeof 0x11E8, align 0x8 [vtable] (client) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x1098]; // offset 0x0
    CEmbeddedSubclass< CCitadelModifier > m_BlastedModifier; // offset 0x1098, size 0x10, align 8 | MPropertyStartGroup
    CEmbeddedSubclass< CCitadelModifier > m_BlastedPassiveModifier; // offset 0x10A8, size 0x10, align 8
    CEmbeddedSubclass< CCitadelModifier > m_ShredModifier; // offset 0x10B8, size 0x10, align 8
    CEmbeddedSubclass< CCitadelModifier > m_HealthModifier; // offset 0x10C8, size 0x10, align 8
    CEmbeddedSubclass< CCitadelModifier > m_HealthDisplayModifier; // offset 0x10D8, size 0x10, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_MeleeReloadFX; // offset 0x10E8, size 0xE0, align 8 | MPropertyStartGroup
    CSoundEventName m_strMeleeReloadSoundLight; // offset 0x11C8, size 0x10, align 8 | MPropertyStartGroup
    CSoundEventName m_strMeleeReloadSoundHeavy; // offset 0x11D8, size 0x10, align 8
};
