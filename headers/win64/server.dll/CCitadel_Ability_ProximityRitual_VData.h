#pragma once

class CCitadel_Ability_ProximityRitual_VData : public CitadelAbilityVData /*0x0*/  // sizeof 0x1718, align 0x8 [vtable] (server) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x1098]; // offset 0x0
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeCModel > > m_PredatoryStatueModel; // offset 0x1098, size 0xE0, align 8 | MPropertyStartGroup
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_CatReappearParticle; // offset 0x1178, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_CatDisappearParticle; // offset 0x1258, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_CatEyesParticle; // offset 0x1338, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_CatSummonParticle; // offset 0x1418, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_CatRecallParticle; // offset 0x14F8, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_RecallLineParticle; // offset 0x15D8, size 0xE0, align 8
    CSoundEventName m_strRecallSound; // offset 0x16B8, size 0x10, align 8 | MPropertyStartGroup
    CSoundEventName m_strKilledSound; // offset 0x16C8, size 0x10, align 8
    CEmbeddedSubclass< CCitadelModifier > m_PredatoryStatueModifier; // offset 0x16D8, size 0x10, align 8 | MPropertyStartGroup
    CEmbeddedSubclass< CCitadelModifier > m_RecentDamageModifier; // offset 0x16E8, size 0x10, align 8
    float32 m_flHeavyMeleeDmg; // offset 0x16F8, size 0x4, align 4 | MPropertyStartGroup
    float32 m_flLightMeleeDmg; // offset 0x16FC, size 0x4, align 4
    float32 m_flAbilityDamageScale; // offset 0x1700, size 0x4, align 4
    float32 m_flNPCDamageScale; // offset 0x1704, size 0x4, align 4
    float32 m_flCastDelayMin; // offset 0x1708, size 0x4, align 4
    float32 m_flCastDelayMax; // offset 0x170C, size 0x4, align 4
    float32 m_flCastDelayMaxDist; // offset 0x1710, size 0x4, align 4
    float32 m_flPostCastCooldown; // offset 0x1714, size 0x4, align 4
};
