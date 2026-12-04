#pragma once

class CDOTA_DarkCarnival_HeroCannonballTarget : public CBaseAnimatingActivity /*0x0*/  // sizeof 0x910, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x8F0]; // offset 0x0
    float32 m_flPathLength; // offset 0x8F0, size 0x4, align 4
    float32 m_flStartDistance; // offset 0x8F4, size 0x4, align 4
    float32 m_flVelocity; // offset 0x8F8, size 0x4, align 4
    GameTime_t m_flStartTime; // offset 0x8FC, size 0x4, align 255
    bool m_bHit; // offset 0x900, size 0x1, align 1
    char _pad_0901[0x7]; // offset 0x901
    float32 m_flModelHeight; // offset 0x908, size 0x4, align 4
    char _pad_090C[0x4]; // offset 0x90C
};
