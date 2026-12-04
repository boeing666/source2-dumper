#pragma once

class CDOTA_Modifier_Item_DC_Bushwhack_Tome : public CDOTA_Buff_Item /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 pulse_interval; // offset 0x1B18, size 0x4, align 4
    char _pad_1B1C[0x4]; // offset 0x1B1C
    CUtlHashtable< CHandle< CDOTA_TempTree >, GameTime_t > m_mapTrackedTreePulseTimes; // offset 0x1B20, size 0x20, align 8
};
