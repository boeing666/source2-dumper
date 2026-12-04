#pragma once

class CDOTA_DarkCarnival_RollingGlobeBall : public CBaseAnimatingActivity /*0x0*/  // sizeof 0xDF0, align 0x10 [vtable] (client)
{
public:
    char _pad_0000[0xDB0]; // offset 0x0
    VectorWS m_vLastGroundPosition; // offset 0xDB0, size 0xC, align 4
    bool m_bHasLastGroundPosition; // offset 0xDBC, size 0x1, align 1
    bool m_bWasOutOfArena; // offset 0xDBD, size 0x1, align 1
    char _pad_0DBE[0x2]; // offset 0xDBE
    float32 m_flRadius; // offset 0xDC0, size 0x4, align 4
    VectorWS m_vRestPosition; // offset 0xDC4, size 0xC, align 4
    CHandle< C_BaseEntity > m_hRider; // offset 0xDD0, size 0x4, align 4
    Vector m_vTumbleVelocity; // offset 0xDD4, size 0xC, align 4
    GameTime_t m_flTumbleStartTime; // offset 0xDE0, size 0x4, align 255
    float32 m_flTumbleDuration; // offset 0xDE4, size 0x4, align 4
    float32 m_flTumbleDepth; // offset 0xDE8, size 0x4, align 4
    char _pad_0DEC[0x4]; // offset 0xDEC
};
