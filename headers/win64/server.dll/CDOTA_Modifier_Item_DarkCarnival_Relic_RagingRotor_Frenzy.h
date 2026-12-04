#pragma once

class CDOTA_Modifier_Item_DarkCarnival_Relic_RagingRotor_Frenzy : public CDOTA_Buff /*0x0*/  // sizeof 0x1B38, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 frenzy_duration; // offset 0x1B18, size 0x4, align 4
    float32 frenzy_helix_interval; // offset 0x1B1C, size 0x4, align 4
    float32 fly_height; // offset 0x1B20, size 0x4, align 4
    float32 takeoff_time; // offset 0x1B24, size 0x4, align 4
    float32 landing_time; // offset 0x1B28, size 0x4, align 4
    float32 m_flActiveThinkInterval; // offset 0x1B2C, size 0x4, align 4
    int32 m_nHelixesRemaining; // offset 0x1B30, size 0x4, align 4
    bool m_bLanded; // offset 0x1B34, size 0x1, align 1
    char _pad_1B35[0x3]; // offset 0x1B35
};
