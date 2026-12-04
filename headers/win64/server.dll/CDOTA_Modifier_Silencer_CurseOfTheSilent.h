#pragma once

class CDOTA_Modifier_Silencer_CurseOfTheSilent : public CDOTA_Buff /*0x0*/  // sizeof 0x1B38, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 damage; // offset 0x1B18, size 0x4, align 4
    ParticleIndex_t nFxIndex; // offset 0x1B1C, size 0x4, align 255
    int32 penalty_duration; // offset 0x1B20, size 0x4, align 4
    float32 penalty_multiplier; // offset 0x1B24, size 0x4, align 4
    int32 movespeed; // offset 0x1B28, size 0x4, align 4
    int32 undispellable; // offset 0x1B2C, size 0x4, align 4
    bool from_global_silence; // offset 0x1B30, size 0x1, align 1
    char _pad_1B31[0x7]; // offset 0x1B31
};
