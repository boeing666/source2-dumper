#pragma once

class CDOTA_Modifier_Item_UltimateScepter_Consumed_Alchemist : public CDOTA_Modifier_Item_UltimateScepter_Consumed /*0x0*/  // sizeof 0x1B28, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    ParticleIndex_t m_nFXIndex; // offset 0x1B18, size 0x4, align 255
    int32 bonus_all_stats; // offset 0x1B1C, size 0x4, align 4
    int32 bonus_health; // offset 0x1B20, size 0x4, align 4
    int32 bonus_mana; // offset 0x1B24, size 0x4, align 4
};
