#pragma once

class CCitadel_ArmorUpgrade_DebuffReducerVData : public CitadelItemVData /*0x0*/  // sizeof 0x1388, align 0x8 [vtable] (server) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x11B8]; // offset 0x0
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_DebuffReducedParticle; // offset 0x11B8, size 0xE0, align 8 | MPropertyStartGroup
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_PurgeCastParticle; // offset 0x1298, size 0xE0, align 8
    CEmbeddedSubclass< CCitadelModifier > m_MoveSpeedModifier; // offset 0x1378, size 0x10, align 8 | MPropertyGroupName
};
