#pragma once

class CDOTA_DarkCarnival_AffixManager : public C_BaseEntity /*0x0*/  // sizeof 0x840, align 0x8 [vtable] (client)
{
public:
    char _pad_0000[0x770]; // offset 0x0
    C_UtlVectorEmbeddedNetworkVar< DarkCarnivalAffixManagerItemState_t > m_vecItemState; // offset 0x770, size 0x68, align 8
    C_UtlVectorEmbeddedNetworkVar< DarkCarnivalStashedItem_t > m_vecStashedItems; // offset 0x7D8, size 0x68, align 8
};
