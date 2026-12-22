#pragma once

class CCitadel_Item_SnowDayVData : public CitadelItemVData /*0x0*/  // sizeof 0x12C0, align 0x8 [vtable] (server) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x11B8]; // offset 0x0
    float32 m_flCastParticleRadius; // offset 0x11B8, size 0x4, align 4
    char _pad_11BC[0x4]; // offset 0x11BC
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_CastParticle; // offset 0x11C0, size 0xE0, align 8
    CEmbeddedSubclass< CCitadelModifier > m_FrozenEnemyStructureModifier; // offset 0x12A0, size 0x10, align 8
    CEmbeddedSubclass< CCitadelModifier > m_FrozenAlliedStructureModifier; // offset 0x12B0, size 0x10, align 8
};
