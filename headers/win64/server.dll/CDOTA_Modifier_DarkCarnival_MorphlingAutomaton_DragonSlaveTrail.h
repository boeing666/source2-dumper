#pragma once

class CDOTA_Modifier_DarkCarnival_MorphlingAutomaton_DragonSlaveTrail : public CDOTA_Buff /*0x0*/  // sizeof 0x1B58, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 trail_radius; // offset 0x1B18, size 0x4, align 4
    float32 trail_duration; // offset 0x1B1C, size 0x4, align 4
    int32 dragon_slave_count; // offset 0x1B20, size 0x4, align 4
    char _pad_1B24[0x24]; // offset 0x1B24
    float32 m_flDistance; // offset 0x1B48, size 0x4, align 4
    float32 m_flTravelled; // offset 0x1B4C, size 0x4, align 4
    float32 m_flStep; // offset 0x1B50, size 0x4, align 4
    float32 m_flSpeed; // offset 0x1B54, size 0x4, align 4
};
