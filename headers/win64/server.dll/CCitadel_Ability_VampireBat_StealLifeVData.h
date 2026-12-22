#pragma once

class CCitadel_Ability_VampireBat_StealLifeVData : public CitadelAbilityVData /*0x0*/  // sizeof 0x13B0, align 0x8 [vtable] (server) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x1098]; // offset 0x0
    CEmbeddedSubclass< CCitadelModifier > m_DebuffModifier; // offset 0x1098, size 0x10, align 8 | MPropertyStartGroup
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_CastParticle; // offset 0x10A8, size 0xE0, align 8 | MPropertyStartGroup
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_CastLifeLeechParticle; // offset 0x1188, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_DamageTargetParticle; // offset 0x1268, size 0xE0, align 8
    CSoundEventName m_strSlashSound; // offset 0x1348, size 0x10, align 8 | MPropertyStartGroup
    CSoundEventName m_strHitConfirmSound; // offset 0x1358, size 0x10, align 8
    CSoundEventName m_strKillConfirmSound; // offset 0x1368, size 0x10, align 8
    CSoundEventName m_strFloatStartSound; // offset 0x1378, size 0x10, align 8
    CSoundEventName m_strFloatLoopSound; // offset 0x1388, size 0x10, align 8
    CSoundEventName m_strFloatEndSound; // offset 0x1398, size 0x10, align 8
    bool m_bAllowFloating; // offset 0x13A8, size 0x1, align 1 | MPropertyStartGroup
    char _pad_13A9[0x7]; // offset 0x13A9
};
