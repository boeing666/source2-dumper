#pragma once

class CDOTA_Modifier_DarkWillow_BrambleMaze_Thinker : public CDOTA_Buff /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 latch_range; // offset 0x1B18, size 0x4, align 4
    int32 latch_vision; // offset 0x1B1C, size 0x4, align 4
    float32 latch_creation_delay; // offset 0x1B20, size 0x4, align 4
    float32 latch_duration; // offset 0x1B24, size 0x4, align 4
    char _pad_1B28[0x14]; // offset 0x1B28
    bool m_bActive; // offset 0x1B3C, size 0x1, align 1
    char _pad_1B3D[0x3]; // offset 0x1B3D
};
