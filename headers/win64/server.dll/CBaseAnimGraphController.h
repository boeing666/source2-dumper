#pragma once

class CBaseAnimGraphController : public CSkeletonAnimationController /*0x0*/  // sizeof 0x610, align 0x8 [vtable] (server) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x18]; // offset 0x0
    AnimationAlgorithm_t m_nAnimationAlgorithm; // offset 0x18, size 0x1, align 1
    char _pad_0019[0x3]; // offset 0x19
    ExternalAnimGraphHandle_t m_nNextExternalGraphHandle; // offset 0x1C, size 0x4, align 255
    CNetworkUtlVectorBase< CGlobalSymbol > m_vecSecondarySkeletonSlotIDs; // offset 0x20, size 0x18, align 8
    CNetworkUtlVectorBase< CHandle< CBaseAnimGraph > > m_vecSecondarySkeletons; // offset 0x38, size 0x18, align 8
    int32 m_nSecondarySkeletonMasterCount; // offset 0x50, size 0x4, align 4
    char _pad_0054[0x4]; // offset 0x54
    CNetworkUtlVectorBase< ResourceId_t > m_vecSecondarySkeletonResourceIds; // offset 0x58, size 0x18, align 8
    float32 m_flSoundSyncTime; // offset 0x70, size 0x4, align 4
    uint32 m_nActiveIKChainMask; // offset 0x74, size 0x4, align 4
    HSequence m_hSequence; // offset 0x78, size 0x4, align 255
    GameTime_t m_flSeqStartTime; // offset 0x7C, size 0x4, align 255
    float32 m_flSeqFixedCycle; // offset 0x80, size 0x4, align 4
    AnimLoopMode_t m_nAnimLoopMode; // offset 0x84, size 0x4, align 4
    CNetworkedQuantizedFloat m_flPlaybackRate; // offset 0x88, size 0x8, align 4
    char _pad_0090[0x4]; // offset 0x90
    SequenceFinishNotifyState_t m_nNotifyState; // offset 0x94, size 0x1, align 1
    bool m_bNetworkedAnimationInputsChanged; // offset 0x95, size 0x1, align 1
    bool m_bNetworkedSequenceChanged; // offset 0x96, size 0x1, align 1
    bool m_bLastUpdateSkipped; // offset 0x97, size 0x1, align 1
    bool m_bSequenceFinished; // offset 0x98, size 0x1, align 1
    char _pad_0099[0x3]; // offset 0x99
    GameTick_t m_nPrevAnimUpdateTick; // offset 0x9C, size 0x4, align 255
    char _pad_00A0[0x218]; // offset 0xA0
    CStrongHandle< InfoForResourceTypeCNmGraphDefinition > m_hGraphDefinitionAG2; // offset 0x2B8, size 0x8, align 8
    CUtlVectorEmbeddedNetworkVar< AnimGraph2SerializedPoseRecipeSlot_t > m_SerializePoseRecipeAG2Slots; // offset 0x2C0, size 0x68, align 8 | MNotSaved
    CNetworkUtlVectorBase< uint8 > m_SerializePoseRecipeAG2Dynamic; // offset 0x328, size 0x18, align 8 | MNotSaved
    uint32 m_nSerializePoseRecipeAG2ActiveSlot; // offset 0x340, size 0x4, align 4 | MNotSaved
    int32 m_nSerializePoseRecipeVersionAG2; // offset 0x344, size 0x4, align 4 | MNotSaved
    CUtlVectorEmbeddedNetworkVar< ChoreoAnimSlotNetworkedData_t > m_vecChoreoAnimSlotsAG2; // offset 0x348, size 0x68, align 8 | MNotSaved
    uint32 m_nChoreoAnimSlotsChangeCountAG2; // offset 0x3B0, size 0x4, align 4 | MNotSaved
    char _pad_03B4[0xC]; // offset 0x3B4
    int32 m_nServerGraphInstanceIteration; // offset 0x3C0, size 0x4, align 4
    int32 m_nServerSerializationContextIteration; // offset 0x3C4, size 0x4, align 4
    ResourceId_t m_primaryGraphId; // offset 0x3C8, size 0x8, align 255
    CNetworkUtlVectorBase< ResourceId_t > m_vecExternalGraphIds; // offset 0x3D0, size 0x18, align 8
    CGlobalSymbol m_sAnimGraph2Identifier; // offset 0x3E8, size 0x8, align 8
    char _pad_03F0[0x200]; // offset 0x3F0
    CExternalAnimGraphList m_vecExternalGraphs; // offset 0x5F0, size 0x20, align 255
};
