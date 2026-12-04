#pragma once

class CDOTA_Modifier_SkeletonKing_Reincarnation : public CDOTA_Buff /*0x0*/  // sizeof 0x1B30, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 reincarnate_time; // offset 0x1B18, size 0x4, align 4
    int32 scepter_aura_radius; // offset 0x1B1C, size 0x4, align 4
    int32 bonus_mortal_strike_pct; // offset 0x1B20, size 0x4, align 4
    float32 bonus_mortal_strike_duration; // offset 0x1B24, size 0x4, align 4
    GameTime_t m_fLastReincarnationTime; // offset 0x1B28, size 0x4, align 255
    char _pad_1B2C[0x4]; // offset 0x1B2C
};
