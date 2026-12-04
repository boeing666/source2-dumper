#pragma once

struct DarkCarnivalPlayerStageObjectives_t  // sizeof 0x98, align 0xFF [vtable] (server)
{
    char _pad_0000[0x30]; // offset 0x0
    CUtlVectorEmbeddedNetworkVar< DarkCarnivalStageObjective_t > m_vecObjectives; // offset 0x30, size 0x68, align 8
};
