#pragma once

class CPathMover : public CPathWithDynamicNodes /*0x0*/  // sizeof 0x680, align 0x10 [vtable] (server)
{
public:
    char _pad_0000[0x630]; // offset 0x0
    CUtlVector< CHandle< CFuncMover > > m_vecMovers; // offset 0x630, size 0x18, align 8
    CUtlVector< CHandle< CPathMoverEntitySpawner > > m_vecSpawners; // offset 0x648, size 0x18, align 8
    CUtlSymbolLarge m_iszMoverSpawnerName; // offset 0x660, size 0x8, align 8
    CHandle< CFuncMoverRouter > m_hMoverRouter; // offset 0x668, size 0x4, align 4
    char _pad_066C[0x4]; // offset 0x66C
    CUtlSymbolLarge m_iszMoverRouterName; // offset 0x670, size 0x8, align 8
    float32 m_flSampleSpacing; // offset 0x678, size 0x4, align 4
    char _pad_067C[0x4]; // offset 0x67C
};
