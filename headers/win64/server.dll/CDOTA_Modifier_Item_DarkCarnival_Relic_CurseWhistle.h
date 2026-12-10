#pragma once

class CDOTA_Modifier_Item_DarkCarnival_Relic_CurseWhistle : public CDOTA_Buff_Souvenir /*0x0*/  // sizeof 0x1B48, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B20]; // offset 0x0
    float32 buff_duration; // offset 0x1B20, size 0x4, align 4
    char _pad_1B24[0x1C]; // offset 0x1B24
    bool m_bRadialActive; // offset 0x1B40, size 0x1, align 1
    char _pad_1B41[0x3]; // offset 0x1B41
    int32 m_nRadialWavesHandled; // offset 0x1B44, size 0x4, align 4
};
