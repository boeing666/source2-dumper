#pragma once

class CDOTA_Modifier_DeathProphet_Witchcraft_Spirit : public CDOTA_Buff /*0x0*/  // sizeof 0x1B68, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 radius; // offset 0x1B18, size 0x4, align 4
    float32 spirit_speed; // offset 0x1B1C, size 0x4, align 4
    float32 max_distance; // offset 0x1B20, size 0x4, align 4
    float32 give_up_distance; // offset 0x1B24, size 0x4, align 4
    float32 attack_damage_pct; // offset 0x1B28, size 0x4, align 4
    float32 building_damage_pct; // offset 0x1B2C, size 0x4, align 4
    float32 heal_percent; // offset 0x1B30, size 0x4, align 4
    int32 spirit_duration; // offset 0x1B34, size 0x4, align 4
    GameTime_t m_fStartTime; // offset 0x1B38, size 0x4, align 255
    GameTime_t m_fLastThinkTime; // offset 0x1B3C, size 0x4, align 255
    bool m_bExpired; // offset 0x1B40, size 0x1, align 1
    char _pad_1B41[0x7]; // offset 0x1B41
    sSpiritInfo* m_SpiritInfo; // offset 0x1B48, size 0x8, align 8
    char _pad_1B50[0x18]; // offset 0x1B50
};
