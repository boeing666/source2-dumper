#pragma once

class CDOTA_Modifier_DarkCarnival_Cogliacci_BoxChase : public CDOTA_Buff /*0x0*/  // sizeof 0x1B38, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    CHandle< CBaseEntity > m_hTarget; // offset 0x1B18, size 0x4, align 4
    int32 m_nChaseIndex; // offset 0x1B1C, size 0x4, align 4
    int32 m_nChaseSerial; // offset 0x1B20, size 0x4, align 4
    bool m_bResolved; // offset 0x1B24, size 0x1, align 1
    bool m_bRevive; // offset 0x1B25, size 0x1, align 1
    char _pad_1B26[0x2]; // offset 0x1B26
    float32 m_flChaseTimeRemaining; // offset 0x1B28, size 0x4, align 4
    float32 box_travel_time; // offset 0x1B2C, size 0x4, align 4
    float32 chase_hit_radius; // offset 0x1B30, size 0x4, align 4
    char _pad_1B34[0x4]; // offset 0x1B34
};
