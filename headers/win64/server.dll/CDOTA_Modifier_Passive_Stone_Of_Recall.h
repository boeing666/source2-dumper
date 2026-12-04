#pragma once

class CDOTA_Modifier_Passive_Stone_Of_Recall : public CDOTA_Buff /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 countdown_time; // offset 0x1B18, size 0x4, align 4
    float32 radius; // offset 0x1B1C, size 0x4, align 4
    float32 think_interval; // offset 0x1B20, size 0x4, align 4
    float32 availability_time; // offset 0x1B24, size 0x4, align 4
    bool m_bAvailable; // offset 0x1B28, size 0x1, align 1
    char _pad_1B29[0x3]; // offset 0x1B29
    float32 m_flRemainingCountDownTime; // offset 0x1B2C, size 0x4, align 4
    float32 m_flPauseDuration; // offset 0x1B30, size 0x4, align 4
    float32 pause_transition_duration; // offset 0x1B34, size 0x4, align 4
    ParticleIndex_t m_nFxProgress; // offset 0x1B38, size 0x4, align 255
    bool m_bPlantedByItem; // offset 0x1B3C, size 0x1, align 1
    char _pad_1B3D[0x3]; // offset 0x1B3D
};
