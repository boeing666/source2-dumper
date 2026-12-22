#pragma once

class CCitadel_Item_GhostOfChristmasYetToComeVData : public CitadelItemVData /*0x0*/  // sizeof 0x12B8, align 0x8 [vtable] (server) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x11B8]; // offset 0x0
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_ProjectileImpactParticle; // offset 0x11B8, size 0xE0, align 8 | MPropertyStartGroup
    CEmbeddedSubclass< CCitadelModifier > m_DoomModifier; // offset 0x1298, size 0x10, align 8 | MPropertyStartGroup MPropertyDescription
    CEmbeddedSubclass< CCitadelModifier > m_CasterVisionModifier; // offset 0x12A8, size 0x10, align 8 | MPropertyDescription
};
