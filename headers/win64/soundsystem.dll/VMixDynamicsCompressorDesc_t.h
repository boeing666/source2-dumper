#pragma once

struct VMixDynamicsCompressorDesc_t  // sizeof 0x38, align 0x4 [trivial_dtor] (soundsystem_lowlevel) {MGetKV3ClassDefaults}
{
    float32 m_fldbOutputGain; // offset 0x0, size 0x4, align 4 | MPropertyFriendlyName
    float32 m_fldbCompressionThreshold; // offset 0x4, size 0x4, align 4 | MPropertyFriendlyName
    float32 m_fldbKneeWidth; // offset 0x8, size 0x4, align 4 | MPropertyFriendlyName
    float32 m_flCompressionRatio; // offset 0xC, size 0x4, align 4 | MPropertyFriendlyName
    float32 m_flAttackTimeMS; // offset 0x10, size 0x4, align 4 | MPropertyFriendlyName
    float32 m_flReleaseTimeMS; // offset 0x14, size 0x4, align 4 | MPropertyFriendlyName
    float32 m_flRMSTimeMS; // offset 0x18, size 0x4, align 4 | MPropertyFriendlyName
    float32 m_flWetMix; // offset 0x1C, size 0x4, align 4 | MPropertyFriendlyName
    float32 m_flSCHighPassFreq; // offset 0x20, size 0x4, align 4 | MPropertyFriendlyName
    VMixCompressorMode_t m_nCompressorMode; // offset 0x24, size 0x1, align 1 | MPropertyFriendlyName
    char _pad_0025[0x3]; // offset 0x25
    float32 m_flAttackTime2Scale; // offset 0x28, size 0x4, align 4 | MPropertyFriendlyName
    float32 m_flReleaseTime2Scale; // offset 0x2C, size 0x4, align 4 | MPropertyFriendlyName
    float32 m_fldbRange; // offset 0x30, size 0x4, align 4 | MPropertyFriendlyName
    bool m_bPeakMode; // offset 0x34, size 0x1, align 1 | MPropertyFriendlyName
    bool m_bLogDomain; // offset 0x35, size 0x1, align 1 | MPropertyFriendlyName
    bool m_bSoftMaxMakeup; // offset 0x36, size 0x1, align 1 | MPropertyFriendlyName
    bool m_bAutoMakeupGain; // offset 0x37, size 0x1, align 1 | MPropertyFriendlyName
};
