#pragma once

class CDOTA_Modifier_Invoker_Tornado_Twister : public CDOTA_Buff /*0x0*/  // sizeof 0x1B58, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 twister_radius; // offset 0x1B18, size 0x4, align 4
    int32 twister_damage; // offset 0x1B1C, size 0x4, align 4
    float32 twister_tick_rate; // offset 0x1B20, size 0x4, align 4
    char _pad_1B24[0x14]; // offset 0x1B24
    int32 m_nTickCounter; // offset 0x1B38, size 0x4, align 4
    Vector m_vDirection; // offset 0x1B3C, size 0xC, align 4
    VectorWS m_vSpawnPosition; // offset 0x1B48, size 0xC, align 4
    char _pad_1B54[0x4]; // offset 0x1B54
};
