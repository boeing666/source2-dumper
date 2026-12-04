#pragma once

class CDOTA_Modifier_Disruptor_Thunder_Strike : public CDOTA_Buff /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 strike_interval; // offset 0x1B18, size 0x4, align 4
    float32 radius; // offset 0x1B1C, size 0x4, align 4
    int32 strike_damage; // offset 0x1B20, size 0x4, align 4
    int32 strike_damage_bonus; // offset 0x1B24, size 0x4, align 4
    int32 hits_units_inside_kinetic; // offset 0x1B28, size 0x4, align 4
    GameTime_t m_flGroundDelayEndTime; // offset 0x1B2C, size 0x4, align 255
    bool is_thinker; // offset 0x1B30, size 0x1, align 1
    bool m_bTransferred; // offset 0x1B31, size 0x1, align 1
    char _pad_1B32[0x2]; // offset 0x1B32
    int32 m_nThinkerViewer; // offset 0x1B34, size 0x4, align 4
    int32 m_nThinkerViewerTeam; // offset 0x1B38, size 0x4, align 4
    int32 m_nStrikeCount; // offset 0x1B3C, size 0x4, align 4
};
