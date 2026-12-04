#pragma once

class CDOTA_Modifier_Venomancer_Snakebite : public CDOTA_Buff /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 base_damage; // offset 0x1B18, size 0x4, align 4
    float32 tick_damage; // offset 0x1B1C, size 0x4, align 4
    float32 damage_interval; // offset 0x1B20, size 0x4, align 4
    bool undispellable; // offset 0x1B24, size 0x1, align 1
    char _pad_1B25[0x3]; // offset 0x1B25
    GameTime_t m_flNextDamageInterval; // offset 0x1B28, size 0x4, align 255
    int32 m_nWardIndex; // offset 0x1B2C, size 0x4, align 4
    float32 m_flPositionAngle; // offset 0x1B30, size 0x4, align 4
    float32 m_flTargetPreviousYaw; // offset 0x1B34, size 0x4, align 4
    ParticleIndex_t m_nFXIndex; // offset 0x1B38, size 0x4, align 255
    bool m_bBittenThisFrame; // offset 0x1B3C, size 0x1, align 1
    char _pad_1B3D[0x3]; // offset 0x1B3D
};
