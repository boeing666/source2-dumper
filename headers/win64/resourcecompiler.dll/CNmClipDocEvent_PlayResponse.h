#pragma once

class CNmClipDocEvent_PlayResponse : public CNmClipDocEvent /*0x0*/  // sizeof 0x40, align 0x8 [vtable] (animdoclib) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x18]; // offset 0x0
    CNmEventTargetEntity_t m_target; // offset 0x18, size 0x4, align 4
    char _pad_001C[0x4]; // offset 0x1C
    CUtlString m_concept; // offset 0x20, size 0x8, align 8 | MPropertyFriendlyName
    CUtlVector< CNmClipDocEvent_PlayResponse::ResponseCriteria_t > m_vecCriteria; // offset 0x28, size 0x18, align 8 | MPropertyFriendlyName
};
