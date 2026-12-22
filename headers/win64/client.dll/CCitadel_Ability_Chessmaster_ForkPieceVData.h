#pragma once

class CCitadel_Ability_Chessmaster_ForkPieceVData : public CitadelAbilityVData /*0x0*/  // sizeof 0x12E8, align 0x8 [vtable] (client) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x1098]; // offset 0x0
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_ImpactParticle; // offset 0x1098, size 0xE0, align 8 | MPropertyGroupName
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_ForkParticle; // offset 0x1178, size 0xE0, align 8
    CEmbeddedSubclass< CCitadelModifier > m_DebuffModifier; // offset 0x1258, size 0x10, align 8 | MPropertyStartGroup
    CEmbeddedSubclass< CCitadelModifier > m_HexModifier; // offset 0x1268, size 0x10, align 8
    CEmbeddedSubclass< CCitadelModifier > m_ImmunityModifier; // offset 0x1278, size 0x10, align 8
    CSoundEventName m_strForkSound; // offset 0x1288, size 0x10, align 8 | MPropertyStartGroup
    CSoundEventName m_strReflectSound; // offset 0x1298, size 0x10, align 8
    CSoundEventName m_strExpireSound; // offset 0x12A8, size 0x10, align 8
    bool m_bGrowImmobilizeDurationFromDistance; // offset 0x12B8, size 0x1, align 1 | MPropertyStartGroup
    bool m_bOnlyDebuffOnFork; // offset 0x12B9, size 0x1, align 1
    bool m_bShouldDropEnemyAura; // offset 0x12BA, size 0x1, align 1
    bool m_bShouldDropAllyAura; // offset 0x12BB, size 0x1, align 1
    bool m_bAllowMultihitOnReverse; // offset 0x12BC, size 0x1, align 1
    char _pad_12BD[0x3]; // offset 0x12BD
    float32 m_flDeployGap; // offset 0x12C0, size 0x4, align 4
    float32 m_flTraceRadius; // offset 0x12C4, size 0x4, align 4
    float32 m_flDistanceAboveGround; // offset 0x12C8, size 0x4, align 4
    float32 m_flFloatDownRate; // offset 0x12CC, size 0x4, align 4
    float32 m_flClimbHeight; // offset 0x12D0, size 0x4, align 4
    float32 m_flStepDownHeight; // offset 0x12D4, size 0x4, align 4
    float32 m_flMinPitch; // offset 0x12D8, size 0x4, align 4
    float32 m_flMaxPitch; // offset 0x12DC, size 0x4, align 4
    float32 m_flReverseTraceDistance; // offset 0x12E0, size 0x4, align 4
    float32 m_flImmunityDuration; // offset 0x12E4, size 0x4, align 4
};
