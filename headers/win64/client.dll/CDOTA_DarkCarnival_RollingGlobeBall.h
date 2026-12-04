#pragma once

class CDOTA_DarkCarnival_RollingGlobeBall : public CBaseAnimatingActivity /*0x0*/  // sizeof 0xC60, align 0x10 [vtable] (client)
{
public:
    char _pad_0000[0xC20]; // offset 0x0
    VectorWS m_vLastGroundPosition; // offset 0xC20, size 0xC, align 4
    bool m_bHasLastGroundPosition; // offset 0xC2C, size 0x1, align 1
    bool m_bWasOutOfArena; // offset 0xC2D, size 0x1, align 1
    char _pad_0C2E[0x2]; // offset 0xC2E
    float32 m_flRadius; // offset 0xC30, size 0x4, align 4
    VectorWS m_vRestPosition; // offset 0xC34, size 0xC, align 4
    CHandle< C_BaseEntity > m_hRider; // offset 0xC40, size 0x4, align 4
    Vector m_vTumbleVelocity; // offset 0xC44, size 0xC, align 4
    GameTime_t m_flTumbleStartTime; // offset 0xC50, size 0x4, align 255
    float32 m_flTumbleDuration; // offset 0xC54, size 0x4, align 4
    float32 m_flTumbleDepth; // offset 0xC58, size 0x4, align 4
    char _pad_0C5C[0x4]; // offset 0xC5C
};
