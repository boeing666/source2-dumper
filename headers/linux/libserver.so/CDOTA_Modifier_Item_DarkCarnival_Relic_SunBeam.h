#pragma once

class CDOTA_Modifier_Item_DarkCarnival_Relic_SunBeam : public CDOTA_Buff_Souvenir /*0x0*/  // sizeof 0x1B28, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B1C]; // offset 0x0
    float32 think_interval; // offset 0x1B1C, size 0x4, align 4
    bool m_bWasBeaming; // offset 0x1B20, size 0x1, align 1
    char _pad_1B21[0x3]; // offset 0x1B21
    float32 beam_duration; // offset 0x1B24, size 0x4, align 4
};
