#pragma once

class CCitadel_Ability_Shiv_KillingBlowVData : public CitadelAbilityVData /*0x0*/  // sizeof 0x1528, align 0x8 [vtable] (server) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x1098]; // offset 0x0
    CEmbeddedSubclass< CCitadelModifier > m_LeapModifier; // offset 0x1098, size 0x10, align 8 | MPropertyStartGroup
    CEmbeddedSubclass< CCitadelModifier > m_ActiveBuff; // offset 0x10A8, size 0x10, align 8
    CEmbeddedSubclass< CCitadelModifier > m_KillableModifier; // offset 0x10B8, size 0x10, align 8
    CEmbeddedSubclass< CCitadelModifier > m_RecastWindowModifier; // offset 0x10C8, size 0x10, align 8
    CEmbeddedSubclass< CCitadelModifier > m_RageDrainSuppressedModifier; // offset 0x10D8, size 0x10, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_AttackParticle; // offset 0x10E8, size 0xE0, align 8 | MPropertyStartGroup
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_ImpactParticle; // offset 0x11C8, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_FlashParticle; // offset 0x12A8, size 0xE0, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_KillingBlowCastParticle; // offset 0x1388, size 0xE0, align 8
    CSoundEventName m_OnKillSound; // offset 0x1468, size 0x10, align 8 | MPropertyStartGroup
    float32 m_flKillableGlowRange; // offset 0x1478, size 0x4, align 4 | MPropertyStartGroup
    float32 m_flGlowMinTime; // offset 0x147C, size 0x4, align 4
    float32 m_flFracToAllowUp; // offset 0x1480, size 0x4, align 4
    float32 m_flMinLeapTime; // offset 0x1484, size 0x4, align 4
    float32 m_flCheckRadius; // offset 0x1488, size 0x4, align 4
    float32 m_flSlashRadius; // offset 0x148C, size 0x4, align 4
    float32 m_flRefreshLockOutTime; // offset 0x1490, size 0x4, align 4
    float32 m_flMaxTurnRate; // offset 0x1494, size 0x4, align 4
    float32 m_flCameraTurnRate; // offset 0x1498, size 0x4, align 4
    char _pad_149C[0x4]; // offset 0x149C
    CPiecewiseCurve m_SpeedCurve; // offset 0x14A0, size 0x40, align 8
    CPiecewiseCurve m_SpeedUpCurve; // offset 0x14E0, size 0x40, align 8
    float32 m_flVelocityCarryoverOnMiss; // offset 0x1520, size 0x4, align 4
    char _pad_1524[0x4]; // offset 0x1524
};
