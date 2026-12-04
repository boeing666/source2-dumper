#pragma once

class CDOTA_Modifier_Shredder_ReactiveArmor_DC : public CDOTA_Buff /*0x0*/  // sizeof 0x1B38, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 stack_limit; // offset 0x1B18, size 0x4, align 4
    float32 stack_duration; // offset 0x1B1C, size 0x4, align 4
    int32 stacks_per_captain_hit; // offset 0x1B20, size 0x4, align 4
    GameTime_t m_flStackDieTime; // offset 0x1B24, size 0x4, align 255
    ParticleIndex_t[4] m_pFXIndex; // offset 0x1B28, size 0x10, align 4
};
