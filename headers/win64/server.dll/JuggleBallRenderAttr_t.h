#pragma once

struct JuggleBallRenderAttr_t  // sizeof 0x18, align 0x8 (server) {MGetKV3ClassDefaults MPropertyAutoExpandSelf}
{
    CUtlString m_strAttribute; // offset 0x0, size 0x8, align 8 | MPropertyDescription
    Vector m_vColor; // offset 0x8, size 0xC, align 4 | MPropertyAttributeEditor
    char _pad_0014[0x4]; // offset 0x14
};
