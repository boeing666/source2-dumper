#pragma once

class CDOTA_Modifier_Invoker_GhostWalk_Self : public CDOTA_Modifier_Invisible /*0x0*/  // sizeof 0x1B48, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B28]; // offset 0x0
    int32 self_slow; // offset 0x1B28, size 0x4, align 4
    int32 apply_ice_wall_debuff; // offset 0x1B2C, size 0x4, align 4
    float32 area_of_effect; // offset 0x1B30, size 0x4, align 4
    float32 aura_fade_time; // offset 0x1B34, size 0x4, align 4
    float32 health_regen; // offset 0x1B38, size 0x4, align 4
    float32 mana_regen; // offset 0x1B3C, size 0x4, align 4
    float32 disable_time; // offset 0x1B40, size 0x4, align 4
    GameTime_t m_timeLastDamage; // offset 0x1B44, size 0x4, align 255
};
