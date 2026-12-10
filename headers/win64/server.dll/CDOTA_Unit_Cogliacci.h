#pragma once

class CDOTA_Unit_Cogliacci : public CDOTA_BaseNPC_CreatureDCBoss /*0x0*/  // sizeof 0x1DC0, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x1CF0]; // offset 0x0
    VectorWS m_vRidePosN; // offset 0x1CF0, size 0xC, align 4
    VectorWS m_vRidePosE; // offset 0x1CFC, size 0xC, align 4
    VectorWS m_vRidePosS; // offset 0x1D08, size 0xC, align 4
    VectorWS m_vRidePosW; // offset 0x1D14, size 0xC, align 4
    VectorWS m_vHomePosition; // offset 0x1D20, size 0xC, align 4
    VectorWS m_vLastRideLocation; // offset 0x1D2C, size 0xC, align 4
    VectorWS m_vForceRideLocation; // offset 0x1D38, size 0xC, align 4
    int32 m_nAttackPatternIndex; // offset 0x1D44, size 0x4, align 4
    int32 m_nPhaseIndex; // offset 0x1D48, size 0x4, align 4
    char _pad_1D4C[0x4]; // offset 0x1D4C
    int32 m_nCurrentAttacksBetweenRides; // offset 0x1D50, size 0x4, align 4
    int32 m_nNumAttacksBeforeRide; // offset 0x1D54, size 0x4, align 4
    bool m_bReturnHome; // offset 0x1D58, size 0x1, align 1
    bool m_bHasLeveledUp; // offset 0x1D59, size 0x1, align 1
    bool m_bTransformationPending; // offset 0x1D5A, size 0x1, align 1
    bool m_bDefeated; // offset 0x1D5B, size 0x1, align 1
    bool m_bDying; // offset 0x1D5C, size 0x1, align 1
    bool m_bMovedToStartPosition; // offset 0x1D5D, size 0x1, align 1
    bool m_bTransformationRideIssued; // offset 0x1D5E, size 0x1, align 1
    bool m_bInVictorySequence; // offset 0x1D5F, size 0x1, align 1
    bool m_bVictoryPose; // offset 0x1D60, size 0x1, align 1
    bool m_bUsesTransformedHealth; // offset 0x1D61, size 0x1, align 1
    bool m_bHasEndingCameraYaw; // offset 0x1D62, size 0x1, align 1
    char _pad_1D63[0x1]; // offset 0x1D63
    float32 m_flEndingCameraYaw; // offset 0x1D64, size 0x4, align 4
    char _pad_1D68[0x30]; // offset 0x1D68
    bool m_bEndingSceneStarted; // offset 0x1D98, size 0x1, align 1
    bool m_bHowlingMassRanOver; // offset 0x1D99, size 0x1, align 1
    bool m_bAwaitingTransformedIntro; // offset 0x1D9A, size 0x1, align 1
    bool m_bTransformedIntroStarted; // offset 0x1D9B, size 0x1, align 1
    bool m_bTransformationHealComplete; // offset 0x1D9C, size 0x1, align 1
    char _pad_1D9D[0x3]; // offset 0x1D9D
    GameTime_t m_flTransformationReactionEndTime; // offset 0x1DA0, size 0x4, align 255
    GameTime_t m_flTransformedIntroStartTime; // offset 0x1DA4, size 0x4, align 255
    GameTime_t m_flTransformedIntroEndTime; // offset 0x1DA8, size 0x4, align 255
    GameTime_t m_BoxBreakWaitEndTime; // offset 0x1DAC, size 0x4, align 255
    ParticleIndex_t m_nRunOverMadnessFX; // offset 0x1DB0, size 0x4, align 255
    bool m_bTransformed; // offset 0x1DB4, size 0x1, align 1
    char _pad_1DB5[0x3]; // offset 0x1DB5
    GameTime_t m_flFrustrationGestureStartTime; // offset 0x1DB8, size 0x4, align 255
    char _pad_1DBC[0x4]; // offset 0x1DBC
};
