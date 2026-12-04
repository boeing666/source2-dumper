#pragma once

class CDOTA_DarkCarnival_RetrievalObject : public CDOTA_BaseNPC_Additive /*0x0*/  // sizeof 0x1D18, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x1D0C]; // offset 0x0
    CHandle< CBaseEntity > m_hChainTarget; // offset 0x1D0C, size 0x4, align 4
    char _pad_1D10[0x8]; // offset 0x1D10
};
