#pragma once

class CDOTA_Modifier_XP_Fountain_Aura : public CDOTA_Buff /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    bool m_bActive; // offset 0x1B18, size 0x1, align 1
    bool m_bIsGranting; // offset 0x1B19, size 0x1, align 1
    bool m_bInitialized; // offset 0x1B1A, size 0x1, align 1
    bool m_bSetFoW; // offset 0x1B1B, size 0x1, align 1
    GameTime_t m_flNextXpActivationTime; // offset 0x1B1C, size 0x4, align 255
    float32 countdown_time; // offset 0x1B20, size 0x4, align 4
    float32 think_interval; // offset 0x1B24, size 0x4, align 4
    float32 m_flRemainingCountDownTime; // offset 0x1B28, size 0x4, align 4
    float32 radius; // offset 0x1B2C, size 0x4, align 4
    float32 m_flPauseDuration; // offset 0x1B30, size 0x4, align 4
    bool m_bCapturableByEnemy; // offset 0x1B34, size 0x1, align 1
    bool m_bDefendersFieldDisabled; // offset 0x1B35, size 0x1, align 1
    char _pad_1B36[0x2]; // offset 0x1B36
    ParticleIndex_t m_nFxProgress; // offset 0x1B38, size 0x4, align 255
    char _pad_1B3C[0x4]; // offset 0x1B3C
};
