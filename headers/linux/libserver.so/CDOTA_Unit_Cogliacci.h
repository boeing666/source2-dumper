#pragma once

class CDOTA_Unit_Cogliacci : public CDOTA_BaseNPC_CreatureDCBoss /*0x0*/  // sizeof 0x2098, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x1FC8]; // offset 0x0
    VectorWS m_vRidePosN; // offset 0x1FC8, size 0xC, align 4
    VectorWS m_vRidePosE; // offset 0x1FD4, size 0xC, align 4
    VectorWS m_vRidePosS; // offset 0x1FE0, size 0xC, align 4
    VectorWS m_vRidePosW; // offset 0x1FEC, size 0xC, align 4
    VectorWS m_vHomePosition; // offset 0x1FF8, size 0xC, align 4
    VectorWS m_vLastRideLocation; // offset 0x2004, size 0xC, align 4
    VectorWS m_vForceRideLocation; // offset 0x2010, size 0xC, align 4
    int32 m_nAttackPatternIndex; // offset 0x201C, size 0x4, align 4
    int32 m_nPhaseIndex; // offset 0x2020, size 0x4, align 4
    char _pad_2024[0x4]; // offset 0x2024
    int32 m_nCurrentAttacksBetweenRides; // offset 0x2028, size 0x4, align 4
    int32 m_nNumAttacksBeforeRide; // offset 0x202C, size 0x4, align 4
    bool m_bReturnHome; // offset 0x2030, size 0x1, align 1
    bool m_bHasLeveledUp; // offset 0x2031, size 0x1, align 1
    bool m_bTransformationPending; // offset 0x2032, size 0x1, align 1
    bool m_bDefeated; // offset 0x2033, size 0x1, align 1
    bool m_bDying; // offset 0x2034, size 0x1, align 1
    bool m_bMovedToStartPosition; // offset 0x2035, size 0x1, align 1
    bool m_bTransformationRideIssued; // offset 0x2036, size 0x1, align 1
    bool m_bInVictorySequence; // offset 0x2037, size 0x1, align 1
    bool m_bVictoryPose; // offset 0x2038, size 0x1, align 1
    bool m_bUsesTransformedHealth; // offset 0x2039, size 0x1, align 1
    bool m_bHasEndingCameraYaw; // offset 0x203A, size 0x1, align 1
    char _pad_203B[0x1]; // offset 0x203B
    float32 m_flEndingCameraYaw; // offset 0x203C, size 0x4, align 4
    char _pad_2040[0x30]; // offset 0x2040
    bool m_bEndingSceneStarted; // offset 0x2070, size 0x1, align 1
    bool m_bHowlingMassRanOver; // offset 0x2071, size 0x1, align 1
    bool m_bAwaitingTransformedIntro; // offset 0x2072, size 0x1, align 1
    bool m_bTransformedIntroStarted; // offset 0x2073, size 0x1, align 1
    bool m_bTransformationHealComplete; // offset 0x2074, size 0x1, align 1
    char _pad_2075[0x3]; // offset 0x2075
    GameTime_t m_flTransformationReactionEndTime; // offset 0x2078, size 0x4, align 255
    GameTime_t m_flTransformedIntroStartTime; // offset 0x207C, size 0x4, align 255
    GameTime_t m_flTransformedIntroEndTime; // offset 0x2080, size 0x4, align 255
    GameTime_t m_BoxBreakWaitEndTime; // offset 0x2084, size 0x4, align 255
    ParticleIndex_t m_nRunOverMadnessFX; // offset 0x2088, size 0x4, align 255
    bool m_bTransformed; // offset 0x208C, size 0x1, align 1
    char _pad_208D[0x3]; // offset 0x208D
    GameTime_t m_flFrustrationGestureStartTime; // offset 0x2090, size 0x4, align 255
    char _pad_2094[0x4]; // offset 0x2094
};
