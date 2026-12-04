#pragma once

class CDOTA_Modifier_DarkCarnival_RollingGlobe_OnBall : public CDOTA_Buff /*0x0*/  // sizeof 0x1B30, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    bool m_bRolling; // offset 0x1B18, size 0x1, align 1
    char _pad_1B19[0x3]; // offset 0x1B19
    float32 ball_radius; // offset 0x1B1C, size 0x4, align 4
    float32 ball_move_speed; // offset 0x1B20, size 0x4, align 4
    float32 mount_duration; // offset 0x1B24, size 0x4, align 4
    float32 mount_jump_height; // offset 0x1B28, size 0x4, align 4
    char _pad_1B2C[0x4]; // offset 0x1B2C
};
