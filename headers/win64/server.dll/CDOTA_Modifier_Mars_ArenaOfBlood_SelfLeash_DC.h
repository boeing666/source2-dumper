#pragma once

class CDOTA_Modifier_Mars_ArenaOfBlood_SelfLeash_DC : public CDOTA_Buff /*0x0*/  // sizeof 0x1B38, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 radius; // offset 0x1B18, size 0x4, align 4
    float32 width; // offset 0x1B1C, size 0x4, align 4
    bool m_bLeashed; // offset 0x1B20, size 0x1, align 1
    char _pad_1B21[0x7]; // offset 0x1B21
    CHandle< CBaseEntity > m_hThinker; // offset 0x1B28, size 0x4, align 4
    VectorWS m_vOriginLoc; // offset 0x1B2C, size 0xC, align 4
};
