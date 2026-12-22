#pragma once

class CCitadel_Ability_VampireBat_BatCloudVData : public CitadelAbilityVData /*0x0*/  // sizeof 0x1338, align 0x8 [vtable] (server) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x1098]; // offset 0x0
    CEmbeddedSubclass< CCitadelModifier > m_SelfModifier; // offset 0x1098, size 0x10, align 8 | MPropertyStartGroup
    CEmbeddedSubclass< CCitadelModifier > m_DebuffModifier; // offset 0x10A8, size 0x10, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_AuraParticle; // offset 0x10B8, size 0xE0, align 8 | MPropertyStartGroup
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_BatHitParticle; // offset 0x1198, size 0xE0, align 8
    CSoundEventName m_strFireBatSound; // offset 0x1278, size 0x10, align 8 | MPropertyStartGroup
    CitadelCameraOperationsSequence_t m_cameraSequenceBatCloud; // offset 0x1288, size 0xA0, align 8 | MPropertyStartGroup
    float32 m_flCameraForwardForce; // offset 0x1328, size 0x4, align 4 | MPropertyStartGroup
    float32 m_flInputForce; // offset 0x132C, size 0x4, align 4
    float32 m_flDampingConstant; // offset 0x1330, size 0x4, align 4
    char _pad_1334[0x4]; // offset 0x1334
};
