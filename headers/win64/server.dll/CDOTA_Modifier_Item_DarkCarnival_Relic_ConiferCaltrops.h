#pragma once

class CDOTA_Modifier_Item_DarkCarnival_Relic_ConiferCaltrops : public CDOTA_Buff_Souvenir /*0x0*/  // sizeof 0x1B38, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B20]; // offset 0x0
    float32 tree_distance; // offset 0x1B20, size 0x4, align 4
    VectorWS m_vLastPos; // offset 0x1B24, size 0xC, align 4
    float32 m_flDistanceSinceTree; // offset 0x1B30, size 0x4, align 4
    bool m_bTrackingScurry; // offset 0x1B34, size 0x1, align 1
    char _pad_1B35[0x3]; // offset 0x1B35
};
