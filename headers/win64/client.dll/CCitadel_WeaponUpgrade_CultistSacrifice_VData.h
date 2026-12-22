#pragma once

class CCitadel_WeaponUpgrade_CultistSacrifice_VData : public CitadelItemVData /*0x0*/  // sizeof 0x12B8, align 0x8 [vtable] (client) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x11B8]; // offset 0x0
    CEmbeddedSubclass< CCitadelModifier > m_BuffModifier; // offset 0x11B8, size 0x10, align 8 | MPropertyGroupName
    CSoundEventName m_strOffCooldownSound; // offset 0x11C8, size 0x10, align 8 | MPropertyGroupName
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_CastTargetEffect; // offset 0x11D8, size 0xE0, align 8 | MPropertyStartGroup
};
