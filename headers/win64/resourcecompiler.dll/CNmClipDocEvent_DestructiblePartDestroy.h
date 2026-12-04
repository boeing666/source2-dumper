#pragma once

class CNmClipDocEvent_DestructiblePartDestroy : public CNmClipDocEvent /*0x0*/  // sizeof 0x38, align 0x8 [vtable] (animdoclib) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x18]; // offset 0x0
    CNmEventTargetEntity_t m_target; // offset 0x18, size 0x4, align 4
    char _pad_001C[0x4]; // offset 0x1C
    CUtlString m_hitGroup; // offset 0x20, size 0x8, align 8 | MPropertyFriendlyName
    int32 m_nDamageLevel; // offset 0x28, size 0x4, align 4 | MPropertyFriendlyName
    float32 m_flForce; // offset 0x2C, size 0x4, align 4 | MPropertyFriendlyName
    float32 m_flForceRadius; // offset 0x30, size 0x4, align 4 | MPropertyFriendlyName
    char _pad_0034[0x4]; // offset 0x34
};
