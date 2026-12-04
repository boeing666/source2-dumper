#pragma once

class CVoiceContainerDiffuseGranulator : public CVoiceContainerAsyncGenerator /*0x0*/  // sizeof 0x130, align 0x8 [vtable] (soundsystem_voicecontainers) {MGetKV3ClassDefaults MPropertyFriendlyName}
{
public:
    char _pad_0000[0x88]; // offset 0x0
    CStrongHandle< InfoForResourceTypeCVoiceContainerBase > m_sourceAudio; // offset 0x88, size 0x8, align 8
    float32 m_flMaxSourceLength; // offset 0x90, size 0x4, align 4 | MPropertyFriendlyName
    float32 m_flDensity; // offset 0x94, size 0x4, align 4
    float32 m_flGrainMs; // offset 0x98, size 0x4, align 4
    float32 m_flGrainVar; // offset 0x9C, size 0x4, align 4
    float32 m_flJitter; // offset 0xA0, size 0x4, align 4
    float32 m_flPosition; // offset 0xA4, size 0x4, align 4
    float32 m_flScatter; // offset 0xA8, size 0x4, align 4
    float32 m_flScan; // offset 0xAC, size 0x4, align 4
    float32 m_flPitch; // offset 0xB0, size 0x4, align 4
    float32 m_flPitchSpread; // offset 0xB4, size 0x4, align 4
    float32 m_flReverse; // offset 0xB8, size 0x4, align 4
    float32 m_flShape; // offset 0xBC, size 0x4, align 4
    float32 m_flShapeSpread; // offset 0xC0, size 0x4, align 4
    float32 m_flPan; // offset 0xC4, size 0x4, align 4
    float32 m_flSpread; // offset 0xC8, size 0x4, align 4
    float32 m_flOutputGain; // offset 0xCC, size 0x4, align 4
    char _pad_00D0[0x60]; // offset 0xD0
};
