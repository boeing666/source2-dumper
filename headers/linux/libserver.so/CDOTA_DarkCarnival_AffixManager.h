#pragma once

class CDOTA_DarkCarnival_AffixManager : public CBaseEntity /*0x0*/  // sizeof 0x848, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x778]; // offset 0x0
    CUtlVectorEmbeddedNetworkVar< DarkCarnivalAffixManagerItemState_t > m_vecItemState; // offset 0x778, size 0x68, align 8
    CUtlVectorEmbeddedNetworkVar< DarkCarnivalStashedItem_t > m_vecStashedItems; // offset 0x7E0, size 0x68, align 8
};
