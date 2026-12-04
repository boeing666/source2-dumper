#pragma once

class CDOTA_DarkCarnival_AffixManager : public CBaseEntity /*0x0*/  // sizeof 0x568, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x498]; // offset 0x0
    CUtlVectorEmbeddedNetworkVar< DarkCarnivalAffixManagerItemState_t > m_vecItemState; // offset 0x498, size 0x68, align 8
    CUtlVectorEmbeddedNetworkVar< DarkCarnivalStashedItem_t > m_vecStashedItems; // offset 0x500, size 0x68, align 8
};
