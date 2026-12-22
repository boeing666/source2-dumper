#pragma once

class CAbility_Fencer_Lunge_VData : public CitadelAbilityVData /*0x0*/  // sizeof 0x19A8, align 0x8 [vtable] (client) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x1098]; // offset 0x0
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_DashImpactEffect; // offset 0x1098, size 0xE0, align 8 | MPropertyStartGroup
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_DashSwingEffect; // offset 0x1178, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_DashTrailEffect; // offset 0x1258, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_SwordChargeEffect; // offset 0x1338, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_SlashSwingEffect; // offset 0x1418, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_StackProcParticle; // offset 0x14F8, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_GlintParticle; // offset 0x15D8, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_PerfectImpactParticle; // offset 0x16B8, size 0xE0, align 8
    Vector m_vecLongEffectOffset; // offset 0x1798, size 0xC, align 4 | MPropertyDescription
    float32 m_vecPlayerLeftOffset; // offset 0x17A4, size 0x4, align 4
    CEmbeddedSubclass< CCitadelModifier > m_DashBuffModifier; // offset 0x17A8, size 0x10, align 8 | MPropertyStartGroup
    CEmbeddedSubclass< CCitadelModifier > m_UIRecastModifier; // offset 0x17B8, size 0x10, align 8
    float32 m_flAirSpeedMax; // offset 0x17C8, size 0x4, align 4 | MPropertyStartGroup
    float32 m_flAirDrag; // offset 0x17CC, size 0x4, align 4
    float32 m_flFallSpeedMax; // offset 0x17D0, size 0x4, align 4
    float32 m_flDashTurnRateMax; // offset 0x17D4, size 0x4, align 4
    float32 m_flMaxPowerPadding; // offset 0x17D8, size 0x4, align 4
    float32 m_flEffectGroundTrace; // offset 0x17DC, size 0x4, align 4
    float32 m_flWhizbyMaxRange; // offset 0x17E0, size 0x4, align 4
    float32 m_flStartPosTestCapsuleLength; // offset 0x17E4, size 0x4, align 4
    float32 m_flCoverLOSBackDist; // offset 0x17E8, size 0x4, align 4
    float32 m_flAttackDuration; // offset 0x17EC, size 0x4, align 4
    float32 m_flPostAttackDuration; // offset 0x17F0, size 0x4, align 4
    float32 m_flMinGlintTime; // offset 0x17F4, size 0x4, align 4
    CSoundEventName m_strDashStart; // offset 0x17F8, size 0x10, align 8 | MPropertyStartGroup
    CSoundEventName m_strSlashStart; // offset 0x1808, size 0x10, align 8
    CSoundEventName m_strSlashImpactSound; // offset 0x1818, size 0x10, align 8
    CSoundEventName m_strChargeSound; // offset 0x1828, size 0x10, align 8
    CSoundEventName m_strChargeGlintSound; // offset 0x1838, size 0x10, align 8
    CSoundEventName m_strMaxHoldSweetener; // offset 0x1848, size 0x10, align 8
    CSoundEventName m_strPerfectDamageHitSound; // offset 0x1858, size 0x10, align 8
    CitadelCameraOperationsSequence_t m_cameraSequencePreRelease; // offset 0x1868, size 0xA0, align 8 | MPropertyStartGroup
    CitadelCameraOperationsSequence_t m_cameraSequenceSlash; // offset 0x1908, size 0xA0, align 8
};
