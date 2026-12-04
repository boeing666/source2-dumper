#pragma once

class CSceneEventInfo  // sizeof 0x230, align 0xFF (client)
{
public:
    int32 m_iLayer; // offset 0x0, size 0x4, align 4
    int32 m_iPriority; // offset 0x4, size 0x4, align 4
    HSequence m_hSequence; // offset 0x8, size 0x4, align 255
    float32 m_flWeight; // offset 0xC, size 0x4, align 4
    float32 m_flLastAccumulatedTime; // offset 0x10, size 0x4, align 4
    float32 m_flLastJumpFromTime; // offset 0x14, size 0x4, align 4
    float32 m_flLastJumpToTime; // offset 0x18, size 0x4, align 4
    float32 m_flLastCycle; // offset 0x1C, size 0x4, align 4
    CStrongHandle< InfoForResourceTypeCNmClip > m_hAnimClip; // offset 0x20, size 0x8, align 8
    CGlobalSymbol m_sAnimClipSlot; // offset 0x28, size 0x8, align 8
    float32 m_flLoopingClipTime; // offset 0x30, size 0x4, align 4
    float32 m_flLoopingClipSceneTime; // offset 0x34, size 0x4, align 4
    char _pad_0038[0x1B8]; // offset 0x38
    bool m_bHasArrived; // offset 0x1F0, size 0x1, align 1
    bool m_bExternalGraphFinished; // offset 0x1F1, size 0x1, align 1
    char _pad_01F2[0x2]; // offset 0x1F2
    int32 m_nType; // offset 0x1F4, size 0x4, align 4
    GameTime_t m_flNext; // offset 0x1F8, size 0x4, align 255
    bool m_bIsGesture; // offset 0x1FC, size 0x1, align 1
    bool m_bShouldRemove; // offset 0x1FD, size 0x1, align 1
    char _pad_01FE[0x26]; // offset 0x1FE
    CHandle< C_BaseEntity > m_hTarget; // offset 0x224, size 0x4, align 4
    SceneEventId_t m_nSceneEventId; // offset 0x228, size 0x4, align 255
    bool m_bClientSide; // offset 0x22C, size 0x1, align 1
    bool m_bStarted; // offset 0x22D, size 0x1, align 1
    char _pad_022E[0x2]; // offset 0x22E
};
