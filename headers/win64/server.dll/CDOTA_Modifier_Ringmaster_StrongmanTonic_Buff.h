#pragma once

class CDOTA_Modifier_Ringmaster_StrongmanTonic_Buff : public CDOTA_Buff /*0x0*/  // sizeof 0x1B28, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 model_scale; // offset 0x1B18, size 0x4, align 4
    float32 effect_strength_max_duration; // offset 0x1B1C, size 0x4, align 4
    float32 strength_bonus; // offset 0x1B20, size 0x4, align 4
    GameTime_t m_fStartTime; // offset 0x1B24, size 0x4, align 255
};
