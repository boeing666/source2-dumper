#pragma once

class CDOTA_Modifier_Lina_FierySoul : public CDOTA_Buff /*0x0*/  // sizeof 0x1B38, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 fiery_soul_attack_speed_bonus; // offset 0x1B18, size 0x4, align 4
    float32 fiery_soul_move_speed_bonus; // offset 0x1B1C, size 0x4, align 4
    int32 fiery_soul_max_stacks; // offset 0x1B20, size 0x4, align 4
    float32 fiery_soul_stack_duration; // offset 0x1B24, size 0x4, align 4
    ParticleIndex_t m_nFXIndex; // offset 0x1B28, size 0x4, align 255
    GameTime_t m_flFierySoulDieTime; // offset 0x1B2C, size 0x4, align 255
    GameTime_t m_flLastFierySoulFullStackTime; // offset 0x1B30, size 0x4, align 255
    char _pad_1B34[0x4]; // offset 0x1B34
};
