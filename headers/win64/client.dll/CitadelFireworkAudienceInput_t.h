#pragma once

struct CitadelFireworkAudienceInput_t  // sizeof 0x18, align 0x8 (client) {MGetKV3ClassDefaults}
{
    CUtlString m_strTarget; // offset 0x0, size 0x8, align 8
    CUtlString m_strInput; // offset 0x8, size 0x8, align 8
    float32 m_flDelay; // offset 0x10, size 0x4, align 4
    char _pad_0014[0x4]; // offset 0x14
};
