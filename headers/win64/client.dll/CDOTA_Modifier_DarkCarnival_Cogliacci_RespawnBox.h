#pragma once

class CDOTA_Modifier_DarkCarnival_Cogliacci_RespawnBox : public CDOTA_Buff /*0x0*/  // sizeof 0x1B28, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 respawn_box_health_bar_offset; // offset 0x1B18, size 0x4, align 4
    float32 respawn_box_vision; // offset 0x1B1C, size 0x4, align 4
    ParticleIndex_t m_nIconFX; // offset 0x1B20, size 0x4, align 255
    char _pad_1B24[0x4]; // offset 0x1B24
};
