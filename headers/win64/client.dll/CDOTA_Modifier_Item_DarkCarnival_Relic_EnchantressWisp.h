#pragma once

class CDOTA_Modifier_Item_DarkCarnival_Relic_EnchantressWisp : public CDOTA_Buff /*0x0*/  // sizeof 0x1B28, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 heal_interval; // offset 0x1B18, size 0x4, align 4
    float32 wisp_heal_pct; // offset 0x1B1C, size 0x4, align 4
    float32 radius; // offset 0x1B20, size 0x4, align 4
    ParticleIndex_t m_nWispFXIndex; // offset 0x1B24, size 0x4, align 255
};
