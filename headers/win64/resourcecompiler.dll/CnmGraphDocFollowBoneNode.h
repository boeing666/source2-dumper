#pragma once

class CnmGraphDocFollowBoneNode : public CNmGraphDocVariationDataNode /*0x0*/  // sizeof 0x210, align 0x8 [vtable] (animdoclib) {MGetKV3ClassDefaults}
{
public:
    char _pad_0000[0x208]; // offset 0x0
    NmFollowBoneMode_t m_mode; // offset 0x208, size 0x1, align 1
    char _pad_0209[0x3]; // offset 0x209
    float32 m_flBlendTimeSeconds; // offset 0x20C, size 0x4, align 4 | MPropertyAttributeRange
};
