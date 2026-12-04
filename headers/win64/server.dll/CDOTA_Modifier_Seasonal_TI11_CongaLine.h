#pragma once

class CDOTA_Modifier_Seasonal_TI11_CongaLine : public CDOTA_Buff /*0x0*/  // sizeof 0x1B88, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 NUM_SOUNDS; // offset 0x1B18, size 0x4, align 4
    float32 dance_interval; // offset 0x1B1C, size 0x4, align 4
    float32 gesture_duration; // offset 0x1B20, size 0x4, align 4
    float32 catch_up_distance; // offset 0x1B24, size 0x4, align 4
    float32 slow_duration; // offset 0x1B28, size 0x4, align 4
    float32 slow_amount; // offset 0x1B2C, size 0x4, align 4
    int32 m_nGesture; // offset 0x1B30, size 0x4, align 4
    char _pad_1B34[0x4]; // offset 0x1B34
    CUtlVector< CHandle< CDOTA_BaseNPC > > m_vecDancers; // offset 0x1B38, size 0x18, align 8
    char _pad_1B50[0x30]; // offset 0x1B50
    bool m_bIsGesturing; // offset 0x1B80, size 0x1, align 1
    char _pad_1B81[0x7]; // offset 0x1B81
};
