#pragma once

class CDOTA_DarkCarnival_RollingGlobeBall : public CBaseAnimatingActivity /*0x0*/  // sizeof 0xBE8, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0xBB8]; // offset 0x0
    float32 m_flRadius; // offset 0xBB8, size 0x4, align 4
    VectorWS m_vRestPosition; // offset 0xBBC, size 0xC, align 4
    CHandle< CBaseEntity > m_hRider; // offset 0xBC8, size 0x4, align 4
    Vector m_vTumbleVelocity; // offset 0xBCC, size 0xC, align 4
    GameTime_t m_flTumbleStartTime; // offset 0xBD8, size 0x4, align 255
    float32 m_flTumbleDuration; // offset 0xBDC, size 0x4, align 4
    float32 m_flTumbleDepth; // offset 0xBE0, size 0x4, align 4
    char _pad_0BE4[0x4]; // offset 0xBE4
};
