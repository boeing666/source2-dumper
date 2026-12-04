#pragma once

class CDOTA_Unit_Cogliacci : public CDOTA_BaseNPC_CreatureDCBoss /*0x0*/  // sizeof 0x1DA0, align 0x8 [vtable] (server)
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
    GameTime_t m_BoxBreakWaitEndTime; // offset 0x1D98, size 0x4, align 255
    char _pad_1D9C[0x4]; // offset 0x1D9C
};
