#pragma once

class CDOTA_Modifier_Item_DarkCarnival_Relic_RagingRotor : public CDOTA_Buff_Souvenir /*0x0*/  // sizeof 0x1B48, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B1C]; // offset 0x0
    int32 trigger_casts; // offset 0x1B1C, size 0x4, align 4
    float32 trigger_window; // offset 0x1B20, size 0x4, align 4
    float32 frenzy_duration; // offset 0x1B24, size 0x4, align 4
    float32 landing_time; // offset 0x1B28, size 0x4, align 4
    char _pad_1B2C[0x4]; // offset 0x1B2C
    CUtlVector< GameTime_t > m_vecActiveCastTimes; // offset 0x1B30, size 0x18, align 8
};
