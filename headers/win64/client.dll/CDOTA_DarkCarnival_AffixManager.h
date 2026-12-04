#pragma once

class CDOTA_DarkCarnival_AffixManager : public C_BaseEntity /*0x0*/  // sizeof 0x6C0, align 0x8 [vtable] (client)
{
public:
    char _pad_0000[0x5F0]; // offset 0x0
    C_UtlVectorEmbeddedNetworkVar< DarkCarnivalAffixManagerItemState_t > m_vecItemState; // offset 0x5F0, size 0x68, align 8
    C_UtlVectorEmbeddedNetworkVar< DarkCarnivalStashedItem_t > m_vecStashedItems; // offset 0x658, size 0x68, align 8
};
