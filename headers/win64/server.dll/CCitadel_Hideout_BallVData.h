#pragma once

class CCitadel_Hideout_BallVData : public CEntitySubclassVDataBase /*0x0*/  // sizeof 0x810, align 0x8 [vtable] (server) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x28]; // offset 0x0
    float32 m_flModelScale; // offset 0x28, size 0x4, align 4
    float32 m_flBallTouchRadius; // offset 0x2C, size 0x4, align 4 | MPropertyDescription
    float32 m_flLateralDamping; // offset 0x30, size 0x4, align 4
    float32 m_flForceMult; // offset 0x34, size 0x4, align 4
    float32 m_flForceMultBullet; // offset 0x38, size 0x4, align 4
    float32 m_flMaxDistanceAway; // offset 0x3C, size 0x4, align 4
    float32 m_flDamagePositionOffset; // offset 0x40, size 0x4, align 4
    char _pad_0044[0x4]; // offset 0x44
    CSoundEventName m_strKickSoundName; // offset 0x48, size 0x10, align 8
    CSoundEventName m_strHeavyKickSoundName; // offset 0x58, size 0x10, align 8
    CSoundEventName m_strGoalSoundName; // offset 0x68, size 0x10, align 8
    float32 m_flMinPlayerBallTouchForce; // offset 0x78, size 0x4, align 4 | MPropertyStartGroup MPropertyDescription
    float32 m_flMinPlayerLightMeleeForce; // offset 0x7C, size 0x4, align 4 | MPropertyStartGroup MPropertyDescription
    float32 m_flPlayerLightMeleeChipAngle; // offset 0x80, size 0x4, align 4 | MPropertyDescription
    float32 m_flMinPlayerHeavyMeleeForce; // offset 0x84, size 0x4, align 4 | MPropertyDescription
    float32 m_flForceMultPlayer; // offset 0x88, size 0x4, align 4 | MPropertyDescription
    float32 m_flInheritPlayerSpeedMultiplier; // offset 0x8C, size 0x4, align 4 | MPropertyDescription
    float32 m_flVPhysicsForceMul; // offset 0x90, size 0x4, align 4 | MPropertyDescription
    char _pad_0094[0x4]; // offset 0x94
    CPiecewiseCurve m_ForceVSCameraPitch; // offset 0x98, size 0x40, align 8 | MPropertyDescription
    bool m_bJuggleMinigame; // offset 0xD8, size 0x1, align 1 | MPropertyStartGroup MPropertyDescription
    char _pad_00D9[0x7]; // offset 0xD9
    CPiecewiseCurve m_ConsecutiveJugglesVsRandomness; // offset 0xE0, size 0x40, align 8 | MPropertyDescription
    float32 m_flJuggleTelegraphSpin; // offset 0x120, size 0x4, align 4 | MPropertyDescription
    float32 fl_MaxExtraGravityScale; // offset 0x124, size 0x4, align 4 | MPropertyDescription
    int32 m_nJugglesRequiredToBeginJuggleRun; // offset 0x128, size 0x4, align 4 | MPropertyDescription
    char _pad_012C[0x4]; // offset 0x12C
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_JuggleBodyBounceParticle; // offset 0x130, size 0xE0, align 8 | MPropertyDescription
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_BallApexParticle; // offset 0x210, size 0xE0, align 8
    CSoundEventName m_strBallApexSound; // offset 0x2F0, size 0x10, align 8 | MPropertyDescription
    CSoundEventName m_strJuggleRunEnded; // offset 0x300, size 0x10, align 8 | MPropertyDescription
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_JuggleRunEndParticle; // offset 0x310, size 0xE0, align 8 | MPropertyDescription
    CSoundEventName m_strShatterSound; // offset 0x3F0, size 0x10, align 8 | MPropertyDescription
    float32 m_flShatterRemoveDelay; // offset 0x400, size 0x4, align 4
    char _pad_0404[0x4]; // offset 0x404
    CPiecewiseCurve m_ExplosionRadiusVsJuggles; // offset 0x408, size 0x40, align 8 | MPropertyDescription
    int32 m_nExplosionDamageFromJuggles; // offset 0x448, size 0x4, align 4 | MPropertyDescription
    char _pad_044C[0x4]; // offset 0x44C
    CPiecewiseCurve m_ExplosionDamageVsJuggles; // offset 0x450, size 0x40, align 8 | MPropertyDescription
    float32 m_flExplosionFullDamageRadiusFrac; // offset 0x490, size 0x4, align 4 | MPropertyDescription
    float32 m_flExplosionEdgeDamageFrac; // offset 0x494, size 0x4, align 4 | MPropertyDescription
    float32 m_flExplosionEdgeDelay; // offset 0x498, size 0x4, align 4 | MPropertyDescription
    char _pad_049C[0x4]; // offset 0x49C
    CPiecewiseCurve m_ExplosionKnockbackVsJuggles; // offset 0x4A0, size 0x40, align 8 | MPropertyDescription
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_ExplosionParticle; // offset 0x4E0, size 0xE0, align 8 | MPropertyDescription
    CSoundEventName m_strExplosionSound; // offset 0x5C0, size 0x10, align 8
    float32 m_flDropApologyDelay; // offset 0x5D0, size 0x4, align 4 | MPropertyDescription
    float32 m_flWatcherRadius; // offset 0x5D4, size 0x4, align 4 | MPropertyDescription
    int32 m_nPraiseAtJuggles; // offset 0x5D8, size 0x4, align 4 | MPropertyDescription
    int32 m_nCarefulFromJuggles; // offset 0x5DC, size 0x4, align 4 | MPropertyDescription
    float32 m_flCarefulDelay; // offset 0x5E0, size 0x4, align 4
    float32 m_flCarefulMinGap; // offset 0x5E4, size 0x4, align 4 | MPropertyDescription
    float32 m_flPraiseThanksDelay; // offset 0x5E8, size 0x4, align 4 | MPropertyDescription
    char _pad_05EC[0x4]; // offset 0x5EC
    CUtlVector< JuggleRaysThreshold_t > m_JuggleRaysThresholds; // offset 0x5F0, size 0x18, align 8 | MPropertyStartGroup MPropertyDescription
    CUtlVector< JuggleBallRenderAttr_t > m_JuggleBallRenderAttributesReset; // offset 0x608, size 0x18, align 8 | MPropertyDescription
    CUtlVector< JuggleBallRenderFloat_t > m_JuggleBallRenderFloatsReset; // offset 0x620, size 0x18, align 8 | MPropertyDescription
    CModelMaterialGroupName m_ResetMaterialGroup; // offset 0x638, size 0x8, align 8 | MPropertyDescription
    Vector m_vOriginalParticleColor; // offset 0x640, size 0xC, align 4 | MPropertyDescription MPropertyAttributeEditor
    char _pad_064C[0x4]; // offset 0x64C
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeCModel > > m_hModel; // offset 0x650, size 0xE0, align 8 | MPropertyDescription
    CResourceNameTyped< CWeakHandle< InfoForResourceTypeIParticleSystemDefinition > > m_AmbientParticle; // offset 0x730, size 0xE0, align 8
};
