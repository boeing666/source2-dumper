#pragma once

class CDOTA_Modifier_Item_DarkCarnival_Relic_AetherEchoes : public CDOTA_Buff_Souvenir /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B1C]; // offset 0x0
    float32 remnant_duration; // offset 0x1B1C, size 0x4, align 4
    float32 remnant_effectiveness_pct; // offset 0x1B20, size 0x4, align 4
    VectorWS m_vLastOrigin; // offset 0x1B24, size 0xC, align 4
    VectorWS m_vDissimilateStart; // offset 0x1B30, size 0xC, align 4
    bool m_bDissimilating; // offset 0x1B3C, size 0x1, align 1
    char _pad_1B3D[0x3]; // offset 0x1B3D
};
