#pragma once

class CDOTA_Modifier_Item_DarkCarnival_Relic_ReverberatingGloves : public CDOTA_Buff_Souvenir /*0x0*/  // sizeof 0x1B28, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B1C]; // offset 0x0
    int32 attack_speed_pct; // offset 0x1B1C, size 0x4, align 4
    float32 think_interval; // offset 0x1B20, size 0x4, align 4
    float32 m_flActiveThinkInterval; // offset 0x1B24, size 0x4, align 4
};
