#pragma once

class CDOTA_Modifier_DarkCarnival_Cogliacci_Spotlight_Darkness : public CDOTA_Buff /*0x0*/  // sizeof 0x1B38, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 darkness_dps; // offset 0x1B18, size 0x4, align 4
    int32 darkness_dps_pct; // offset 0x1B1C, size 0x4, align 4
    float32 damage_interval; // offset 0x1B20, size 0x4, align 4
    float32 blind_vision; // offset 0x1B24, size 0x4, align 4
    float32 transformed_spotlight_heal_reduction_pct; // offset 0x1B28, size 0x4, align 4
    int32 m_nHealReductionActive; // offset 0x1B2C, size 0x4, align 4
    GameTime_t m_flNextDamageSoundTime; // offset 0x1B30, size 0x4, align 255
    ParticleIndex_t m_nHealReductionFXIndex; // offset 0x1B34, size 0x4, align 255
};
