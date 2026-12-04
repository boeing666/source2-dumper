#pragma once

class CDOTA_Modifier_Alchemist_UnstableConcoction : public CDOTA_Buff /*0x0*/  // sizeof 0x1B38, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 brew_time; // offset 0x1B18, size 0x4, align 4
    float32 brew_explosion; // offset 0x1B1C, size 0x4, align 4
    GameTime_t m_fStartTime; // offset 0x1B20, size 0x4, align 255
    GameTime_t m_fLastAlertTime; // offset 0x1B24, size 0x4, align 255
    ParticleIndex_t m_nConcoctionFXIndex; // offset 0x1B28, size 0x4, align 255
    bool m_bHasStunned; // offset 0x1B2C, size 0x1, align 1
    char _pad_1B2D[0x3]; // offset 0x1B2D
    int32 damage_resistance; // offset 0x1B30, size 0x4, align 4
    int32 move_speed; // offset 0x1B34, size 0x4, align 4
};
