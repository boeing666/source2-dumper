#pragma once

class CDOTA_Modifier_Ringmaster_Spotlight_Thinker : public CDOTA_Buff /*0x0*/  // sizeof 0x1B50, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    bool self_spotlight; // offset 0x1B18, size 0x1, align 1
    char _pad_1B19[0x3]; // offset 0x1B19
    float32 radius; // offset 0x1B1C, size 0x4, align 4
    float32 initial_speed; // offset 0x1B20, size 0x4, align 4
    float32 sweep_speed; // offset 0x1B24, size 0x4, align 4
    float32 sweep_radius; // offset 0x1B28, size 0x4, align 4
    float32 linger_duration; // offset 0x1B2C, size 0x4, align 4
    int32 spotlight_index; // offset 0x1B30, size 0x4, align 4
    VectorWS m_vStartLocation; // offset 0x1B34, size 0xC, align 4
    VectorWS m_vTargetLocation; // offset 0x1B40, size 0xC, align 4
    float32 m_flTargetReachedTime; // offset 0x1B4C, size 0x4, align 4
};
