#pragma once

class CDOTA_Modifier_DarkCarnival_HeroCannonball_InAir : public CDOTA_Buff /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    CHandle< CBaseEntity > m_hArena; // offset 0x1B18, size 0x4, align 4
    bool m_bFinished; // offset 0x1B1C, size 0x1, align 1
    bool m_bExitShot; // offset 0x1B1D, size 0x1, align 1
    char _pad_1B1E[0x2]; // offset 0x1B1E
    float32 max_flight_time; // offset 0x1B20, size 0x4, align 4
    VectorWS m_vLaunchOrigin; // offset 0x1B24, size 0xC, align 4
    Vector m_vLaunchVelocity; // offset 0x1B30, size 0xC, align 4
    float32 gravity; // offset 0x1B3C, size 0x4, align 4
};
