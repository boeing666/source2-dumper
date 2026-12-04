#pragma once

class CDOTA_Modifier_DarkCarnival_Relic_MoonGlaive : public CDOTA_Buff_Souvenir /*0x0*/  // sizeof 0x1B28, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 range; // offset 0x1B18, size 0x4, align 4
    int32 bounces; // offset 0x1B1C, size 0x4, align 4
    float32 damage_reduction_percent; // offset 0x1B20, size 0x4, align 4
    ParticleIndex_t m_nMoonGlaiveFXIndex; // offset 0x1B24, size 0x4, align 255
};
