#pragma once

struct DarkCarnivalStageObjective_t  // sizeof 0x48, align 0xFF [vtable] (server)
{
    char _pad_0000[0x30]; // offset 0x0
    CUtlString m_sLocToken; // offset 0x30, size 0x8, align 8
    CUtlString m_sLocTarget; // offset 0x38, size 0x8, align 8
    bool m_bRequiresPrevious; // offset 0x40, size 0x1, align 1
    bool m_bComplete; // offset 0x41, size 0x1, align 1
    bool m_bFailed; // offset 0x42, size 0x1, align 1
    char _pad_0043[0x5]; // offset 0x43
};
