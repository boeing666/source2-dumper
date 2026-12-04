#pragma once

class CDOTA_Modifier_DarkCarnival_HeroCannonball_InCannon : public CDOTA_Buff /*0x0*/  // sizeof 0x1B48, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    ParticleIndex_t m_nIconFX; // offset 0x1B18, size 0x4, align 255
    ParticleIndex_t m_nTrajectoryFX; // offset 0x1B1C, size 0x4, align 255
    float32 icon_height; // offset 0x1B20, size 0x4, align 4
    float32 explosion_radius; // offset 0x1B24, size 0x4, align 4
    float32 max_flight_time; // offset 0x1B28, size 0x4, align 4
    float32 aim_pitch; // offset 0x1B2C, size 0x4, align 4
    float32 min_aim_pitch; // offset 0x1B30, size 0x4, align 4
    float32 max_aim_pitch; // offset 0x1B34, size 0x4, align 4
    float32 launch_speed; // offset 0x1B38, size 0x4, align 4
    float32 launch_height; // offset 0x1B3C, size 0x4, align 4
    float32 gravity; // offset 0x1B40, size 0x4, align 4
    char _pad_1B44[0x4]; // offset 0x1B44
};
