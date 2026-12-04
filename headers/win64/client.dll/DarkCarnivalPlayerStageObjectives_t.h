#pragma once

struct DarkCarnivalPlayerStageObjectives_t  // sizeof 0x98, align 0xFF [vtable] (client)
{
    char _pad_0000[0x30]; // offset 0x0
    C_UtlVectorEmbeddedNetworkVar< DarkCarnivalStageObjective_t > m_vecObjectives; // offset 0x30, size 0x68, align 8
};
