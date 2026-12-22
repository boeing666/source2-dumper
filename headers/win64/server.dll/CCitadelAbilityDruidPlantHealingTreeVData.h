#pragma once

class CCitadelAbilityDruidPlantHealingTreeVData : public CitadelAbilityVData /*0x0*/  // sizeof 0x1438, align 0x8 [vtable] (server) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x1098]; // offset 0x0
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeCModel > > m_HealingTreeModel; // offset 0x1098, size 0xE0, align 8 | MPropertyStartGroup
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeCModel > > m_HealingFruitModel; // offset 0x1178, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_FruitGlowParticle; // offset 0x1258, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_FruitPickupParticle; // offset 0x1338, size 0xE0, align 8
    CEmbeddedSubclass< CCitadelModifier > m_HealingAuraModifier; // offset 0x1418, size 0x10, align 8 | MPropertyStartGroup
    CEmbeddedSubclass< CCitadelModifier > m_HealingFruitModifier; // offset 0x1428, size 0x10, align 8
};
