#pragma once

class CDOTA_Modifier_Naga_Siren_Reel_In : public CDOTA_Buff /*0x0*/  // sizeof 0x1B28, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 pull_strength; // offset 0x1B18, size 0x4, align 4
    int32 min_pull_distance; // offset 0x1B1C, size 0x4, align 4
    GameTime_t m_flLastThinkTime; // offset 0x1B20, size 0x4, align 255
    char _pad_1B24[0x4]; // offset 0x1B24
};
