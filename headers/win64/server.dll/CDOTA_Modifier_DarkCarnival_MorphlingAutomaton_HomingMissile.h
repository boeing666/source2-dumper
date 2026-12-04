#pragma once

class CDOTA_Modifier_DarkCarnival_MorphlingAutomaton_HomingMissile : public CDOTA_Buff /*0x0*/  // sizeof 0x1B78, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 model_scale; // offset 0x1B18, size 0x4, align 4
    int32 hero_damage; // offset 0x1B1C, size 0x4, align 4
    float32 speed; // offset 0x1B20, size 0x4, align 4
    float32 acceleration; // offset 0x1B24, size 0x4, align 4
    float32 damage; // offset 0x1B28, size 0x4, align 4
    float32 radius; // offset 0x1B2C, size 0x4, align 4
    float32 stun_duration; // offset 0x1B30, size 0x4, align 4
    float32 pre_flight_time; // offset 0x1B34, size 0x4, align 4
    int32 missile_health; // offset 0x1B38, size 0x4, align 4
    CHandle< CBaseEntity > m_hTarget; // offset 0x1B3C, size 0x4, align 4
    CountdownTimer m_PreFlight; // offset 0x1B40, size 0x18, align 8
    bool m_bDetonated; // offset 0x1B58, size 0x1, align 1
    char _pad_1B59[0x3]; // offset 0x1B59
    GameTime_t m_BlastRadiusFadeTime; // offset 0x1B5C, size 0x4, align 255
    char _pad_1B60[0x18]; // offset 0x1B60
};
