#pragma once

struct CNmPlayResponseEvent::ResponseCriteria_t  // sizeof 0x10, align 0x8 (animlib) {MGetKV3ClassDefaults}
{
    CUtlString m_criteria; // offset 0x0, size 0x8, align 8
    CUtlString m_value; // offset 0x8, size 0x8, align 8
};
