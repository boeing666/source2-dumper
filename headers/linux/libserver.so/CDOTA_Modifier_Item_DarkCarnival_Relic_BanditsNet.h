#pragma once

class CDOTA_Modifier_Item_DarkCarnival_Relic_BanditsNet : public CDOTA_Buff_Souvenir /*0x0*/  // sizeof 0x1B68, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B1C]; // offset 0x0
    float32 pulse_interval; // offset 0x1B1C, size 0x4, align 4
    float32 tree_duration; // offset 0x1B20, size 0x4, align 4
    char _pad_1B24[0x4]; // offset 0x1B24
    CUtlHashtable< CHandle< CDOTA_TempTree >, GameTime_t > m_mapTrackedTreePulseTimes; // offset 0x1B28, size 0x20, align 8
    char _pad_1B48[0x18]; // offset 0x1B48
    bool m_bPlantingNetTree; // offset 0x1B60, size 0x1, align 1
    char _pad_1B61[0x7]; // offset 0x1B61
};
