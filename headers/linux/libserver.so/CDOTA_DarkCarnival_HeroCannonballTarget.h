#pragma once

class CDOTA_DarkCarnival_HeroCannonballTarget : public CBaseAnimatingActivity /*0x0*/  // sizeof 0xBF0, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0xBD0]; // offset 0x0
    float32 m_flPathLength; // offset 0xBD0, size 0x4, align 4
    float32 m_flStartDistance; // offset 0xBD4, size 0x4, align 4
    float32 m_flVelocity; // offset 0xBD8, size 0x4, align 4
    GameTime_t m_flStartTime; // offset 0xBDC, size 0x4, align 255
    bool m_bHit; // offset 0xBE0, size 0x1, align 1
    char _pad_0BE1[0x7]; // offset 0xBE1
    float32 m_flModelHeight; // offset 0xBE8, size 0x4, align 4
    char _pad_0BEC[0x4]; // offset 0xBEC
};
