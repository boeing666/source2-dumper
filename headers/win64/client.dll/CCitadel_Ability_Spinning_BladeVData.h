#pragma once

class CCitadel_Ability_Spinning_BladeVData : public CitadelAbilityVData /*0x0*/  // sizeof 0x12B8, align 0x8 [vtable] (client) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x1098]; // offset 0x0
    CEmbeddedSubclass< CCitadelModifier > m_DebuffModifier; // offset 0x1098, size 0x10, align 8 | MPropertyStartGroup
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_CatchIndicator; // offset 0x10A8, size 0xE0, align 8 | MPropertyStartGroup
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_CatchParticle; // offset 0x1188, size 0xE0, align 8
    CSoundEventName m_strThrowSound; // offset 0x1268, size 0x10, align 8 | MPropertyStartGroup
    CSoundEventName m_strReturnSound; // offset 0x1278, size 0x10, align 8
    CSoundEventName m_strCatchSound; // offset 0x1288, size 0x10, align 8
    CSoundEventName m_strFailSound; // offset 0x1298, size 0x10, align 8
    CSoundEventName m_strHitSound; // offset 0x12A8, size 0x10, align 8
};
