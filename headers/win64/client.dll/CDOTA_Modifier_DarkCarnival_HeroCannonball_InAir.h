#pragma once

class CDOTA_Modifier_DarkCarnival_HeroCannonball_InAir : public CDOTA_Buff /*0x0*/  // sizeof 0x1B38, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    bool m_bCameraLocked; // offset 0x1B18, size 0x1, align 1
    char _pad_1B19[0x3]; // offset 0x1B19
    VectorWS m_vLaunchOrigin; // offset 0x1B1C, size 0xC, align 4
    Vector m_vLaunchVelocity; // offset 0x1B28, size 0xC, align 4
    float32 gravity; // offset 0x1B34, size 0x4, align 4
};
