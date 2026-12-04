#pragma once

class CDOTA_Modifier_DarkCarnival_MorphlingAutomaton_StrMode : public CDOTA_Buff /*0x0*/  // sizeof 0x1B30, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 str_model_scale; // offset 0x1B18, size 0x4, align 4
    float32 morphed_model_scale; // offset 0x1B1C, size 0x4, align 4
    float32 str_move_speed; // offset 0x1B20, size 0x4, align 4
    float32 str_armor; // offset 0x1B24, size 0x4, align 4
    float32 str_magic_resist; // offset 0x1B28, size 0x4, align 4
    float32 model_scale_transition; // offset 0x1B2C, size 0x4, align 4
};
