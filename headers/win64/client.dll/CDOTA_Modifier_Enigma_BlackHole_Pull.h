#pragma once

class CDOTA_Modifier_Enigma_BlackHole_Pull : public CDOTA_Buff /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 pull_speed; // offset 0x1B18, size 0x4, align 4
    float32 radius; // offset 0x1B1C, size 0x4, align 4
    float32 damage; // offset 0x1B20, size 0x4, align 4
    float32 tick_rate; // offset 0x1B24, size 0x4, align 4
    float32 pull_rotate_speed; // offset 0x1B28, size 0x4, align 4
    float32 animation_rate; // offset 0x1B2C, size 0x4, align 4
    float32 scepter_pct_damage; // offset 0x1B30, size 0x4, align 4
    float32 m_flBlackHoleDuration; // offset 0x1B34, size 0x4, align 4
    float32 m_flBlackHoleCreationTime; // offset 0x1B38, size 0x4, align 4
    GameTime_t m_flDamageTick; // offset 0x1B3C, size 0x4, align 255
};
