#pragma once

class CSoundOpvarSetMeshEntity : public CSoundOpvarSetPointEntity /*0x0*/  // sizeof 0x928, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x918]; // offset 0x0
    CUtlSymbolLarge m_iszMeshEntityName; // offset 0x918, size 0x8, align 8
    CHandle< CBaseTrigger > m_hMeshTrigger; // offset 0x920, size 0x4, align 4
    char _pad_0924[0x4]; // offset 0x924
};
