#pragma once

class CDOTA_Modifier_LegionCommander_OverwhelmingOdds_Shield : public CDOTA_Buff /*0x0*/  // sizeof 0x1B38, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 m_nDamageAbsorbed; // offset 0x1B18, size 0x4, align 4
    bool m_bStartedTimer; // offset 0x1B1C, size 0x1, align 1
    char _pad_1B1D[0x3]; // offset 0x1B1D
    GameTime_t m_timeLastDamage; // offset 0x1B20, size 0x4, align 255
    int32 bonus_hp_regen; // offset 0x1B24, size 0x4, align 4
    int32 shield; // offset 0x1B28, size 0x4, align 4
    int32 total_shield; // offset 0x1B2C, size 0x4, align 4
    float32 restore_time; // offset 0x1B30, size 0x4, align 4
    char _pad_1B34[0x4]; // offset 0x1B34
};
