#pragma once

class CCitadel_Ability_Familiar_AttachVData : public CitadelAbilityVData /*0x0*/  // sizeof 0x1398, align 0x8 [vtable] (client) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x1098]; // offset 0x0
    CEmbeddedSubclass< CCitadelModifier > m_AttachedModifier; // offset 0x1098, size 0x10, align 8 | MPropertyStartGroup
    CEmbeddedSubclass< CCitadelModifier > m_MovingToAttachModifier; // offset 0x10A8, size 0x10, align 8
    CEmbeddedSubclass< CCitadelModifier > m_CameraDummyModifier; // offset 0x10B8, size 0x10, align 8
    CEmbeddedSubclass< CCitadelModifier > m_SpeedModifier; // offset 0x10C8, size 0x10, align 8
    CEmbeddedSubclass< CCitadelModifier > m_DeathBarrierModifier; // offset 0x10D8, size 0x10, align 8
    CEmbeddedSubclass< CCitadelModifier > m_HopOutLockoutModifier; // offset 0x10E8, size 0x10, align 8
    CEmbeddedSubclass< CCitadelModifier > m_LaunchTossModifier; // offset 0x10F8, size 0x10, align 8
    CEmbeddedSubclass< CCitadelModifier > m_LaunchedSelfModifier; // offset 0x1108, size 0x10, align 8
    CEmbeddedSubclass< CCitadelModifier > m_AllyLockoutModifier; // offset 0x1118, size 0x10, align 8
    CEmbeddedSubclass< CCitadelModifier > m_HopOffBuffModifier; // offset 0x1128, size 0x10, align 8
    CEmbeddedSubclass< CCitadelModifier > m_AttachHealModifier; // offset 0x1138, size 0x10, align 8
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeCModel > > m_sCamDummyModelName; // offset 0x1148, size 0xE0, align 8 | MPropertyStartGroup
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_FakeFamiliarParticle; // offset 0x1228, size 0xE0, align 8
    float32 m_flDetachForce; // offset 0x1308, size 0x4, align 4 | MPropertyStartGroup
    float32 m_flDetachForceUp; // offset 0x130C, size 0x4, align 4
    float32 m_flTriggeredDetachForce; // offset 0x1310, size 0x4, align 4
    float32 m_flTriggeredDetachForceUp; // offset 0x1314, size 0x4, align 4
    CPiecewiseCurve m_MovingToAttachProjectileSpeedCurve; // offset 0x1318, size 0x40, align 8
    CPiecewiseCurve m_LaunchAngleRemap; // offset 0x1358, size 0x40, align 8
};
