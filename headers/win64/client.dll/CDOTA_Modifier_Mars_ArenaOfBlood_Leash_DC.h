#pragma once

class CDOTA_Modifier_Mars_ArenaOfBlood_Leash_DC : public CDOTA_Buff /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 radius; // offset 0x1B18, size 0x4, align 4
    float32 width; // offset 0x1B1C, size 0x4, align 4
    int32 obscure_vision; // offset 0x1B20, size 0x4, align 4
    bool block_targeting; // offset 0x1B24, size 0x1, align 1
    char _pad_1B25[0x3]; // offset 0x1B25
    float32 reduced_vision_percent; // offset 0x1B28, size 0x4, align 4
    VectorWS m_vOriginLoc; // offset 0x1B2C, size 0xC, align 4
    bool pierces_debuff_immunity; // offset 0x1B38, size 0x1, align 1
    char _pad_1B39[0x7]; // offset 0x1B39
};
