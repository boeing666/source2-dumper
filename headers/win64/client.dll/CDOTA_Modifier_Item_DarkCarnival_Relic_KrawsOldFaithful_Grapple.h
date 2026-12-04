#pragma once

class CDOTA_Modifier_Item_DarkCarnival_Relic_KrawsOldFaithful_Grapple : public CDOTA_Buff /*0x0*/  // sizeof 0x1B30, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 image_duration; // offset 0x1B18, size 0x4, align 4
    float32 slash_distance; // offset 0x1B1C, size 0x4, align 4
    VectorWS m_vLastPosition; // offset 0x1B20, size 0xC, align 4
    float32 m_flDistanceSinceSlash; // offset 0x1B2C, size 0x4, align 4
};
