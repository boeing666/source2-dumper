#pragma once

class CDOTA_Modifier_Item_DarkCarnival_Relic_AetherEchoes : public CDOTA_Buff_Souvenir /*0x0*/  // sizeof 0x1B48, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B20]; // offset 0x0
    float32 remnant_duration; // offset 0x1B20, size 0x4, align 4
    float32 remnant_effectiveness_pct; // offset 0x1B24, size 0x4, align 4
    VectorWS m_vLastOrigin; // offset 0x1B28, size 0xC, align 4
    VectorWS m_vDissimilateStart; // offset 0x1B34, size 0xC, align 4
    bool m_bDissimilating; // offset 0x1B40, size 0x1, align 1
    char _pad_1B41[0x7]; // offset 0x1B41
};
