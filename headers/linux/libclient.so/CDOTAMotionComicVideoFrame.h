#pragma once

class CDOTAMotionComicVideoFrame : public CDOTAMotionComicFrame /*0x0*/  // sizeof 0x30, align 0x8 [vtable] (client) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0xD]; // offset 0x0
    bool m_bLooping; // offset 0xD, size 0x1, align 1
    char _pad_000E[0x2]; // offset 0xE
    float32 m_flAllowSkipAfterDelay; // offset 0x10, size 0x4, align 4
    char _pad_0014[0x4]; // offset 0x14
    CUtlString m_sVideoPath; // offset 0x18, size 0x8, align 8
    CUtlString m_sSoundEventName; // offset 0x20, size 0x8, align 8
    int32 m_nVideoWidth; // offset 0x28, size 0x4, align 4
    int32 m_nVideoHeight; // offset 0x2C, size 0x4, align 4
};
