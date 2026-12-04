#pragma once

class CBaseAnimGraphController : public CSkeletonAnimationController /*0x0*/  // sizeof 0x6F8, align 0x8 [vtable] (client) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x18]; // offset 0x0
    AnimationAlgorithm_t m_nAnimationAlgorithm; // offset 0x18, size 0x1, align 1
    char _pad_0019[0x3]; // offset 0x19
    ExternalAnimGraphHandle_t m_nNextExternalGraphHandle; // offset 0x1C, size 0x4, align 255
    C_NetworkUtlVectorBase< CGlobalSymbol > m_vecSecondarySkeletonSlotIDs; // offset 0x20, size 0x18, align 8
    C_NetworkUtlVectorBase< CHandle< CBaseAnimGraph > > m_vecSecondarySkeletons; // offset 0x38, size 0x18, align 8
    int32 m_nSecondarySkeletonMasterCount; // offset 0x50, size 0x4, align 4
    char _pad_0054[0x4]; // offset 0x54
    C_NetworkUtlVectorBase< ResourceId_t > m_vecSecondarySkeletonResourceIds; // offset 0x58, size 0x18, align 8
    float32 m_flSoundSyncTime; // offset 0x70, size 0x4, align 4
    uint32 m_nActiveIKChainMask; // offset 0x74, size 0x4, align 4
    char _pad_0078[0x60]; // offset 0x78
    HSequence m_hSequence; // offset 0xD8, size 0x4, align 255
    GameTime_t m_flSeqStartTime; // offset 0xDC, size 0x4, align 255
    float32 m_flSeqFixedCycle; // offset 0xE0, size 0x4, align 4
    AnimLoopMode_t m_nAnimLoopMode; // offset 0xE4, size 0x4, align 4
    CNetworkedQuantizedFloat m_flPlaybackRate; // offset 0xE8, size 0x8, align 4
    char _pad_00F0[0x4]; // offset 0xF0
    SequenceFinishNotifyState_t m_nNotifyState; // offset 0xF4, size 0x1, align 1
    bool m_bNetworkedAnimationInputsChanged; // offset 0xF5, size 0x1, align 1
    bool m_bNetworkedSequenceChanged; // offset 0xF6, size 0x1, align 1
    bool m_bLastUpdateSkipped; // offset 0xF7, size 0x1, align 1
    bool m_bSequenceFinished; // offset 0xF8, size 0x1, align 1
    char _pad_00F9[0x3]; // offset 0xF9
    GameTick_t m_nPrevAnimUpdateTick; // offset 0xFC, size 0x4, align 255
    char _pad_0100[0x218]; // offset 0x100
    CStrongHandle< InfoForResourceTypeCNmGraphDefinition > m_hGraphDefinitionAG2; // offset 0x318, size 0x8, align 8
    C_UtlVectorEmbeddedNetworkVar< AnimGraph2SerializedPoseRecipeSlot_t > m_SerializePoseRecipeAG2Slots; // offset 0x320, size 0x68, align 8 | MNotSaved
    C_NetworkUtlVectorBase< uint8 > m_SerializePoseRecipeAG2Dynamic; // offset 0x388, size 0x18, align 8 | MNotSaved
    uint32 m_nSerializePoseRecipeAG2ActiveSlot; // offset 0x3A0, size 0x4, align 4 | MNotSaved
    int32 m_nSerializePoseRecipeVersionAG2; // offset 0x3A4, size 0x4, align 4 | MNotSaved
    C_UtlVectorEmbeddedNetworkVar< ChoreoAnimSlotNetworkedData_t > m_vecChoreoAnimSlotsAG2; // offset 0x3A8, size 0x68, align 8 | MNotSaved
    uint32 m_nChoreoAnimSlotsChangeCountAG2; // offset 0x410, size 0x4, align 4 | MNotSaved
    int32 m_nServerGraphInstanceIteration; // offset 0x414, size 0x4, align 4
    int32 m_nServerSerializationContextIteration; // offset 0x418, size 0x4, align 4
    char _pad_041C[0x4]; // offset 0x41C
    ResourceId_t m_primaryGraphId; // offset 0x420, size 0x8, align 255
    C_NetworkUtlVectorBase< ResourceId_t > m_vecExternalGraphIds; // offset 0x428, size 0x18, align 8
    CGlobalSymbol m_sAnimGraph2Identifier; // offset 0x440, size 0x8, align 8
    char _pad_0448[0x200]; // offset 0x448
    CExternalAnimGraphList m_vecExternalGraphs; // offset 0x648, size 0x20, align 255
    char _pad_0668[0x88]; // offset 0x668
    AnimationAlgorithm_t m_nPrevAnimationAlgorithm; // offset 0x6F0, size 0x1, align 1
    char _pad_06F1[0x7]; // offset 0x6F1
};
