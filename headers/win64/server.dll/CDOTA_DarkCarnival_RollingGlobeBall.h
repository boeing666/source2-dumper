#pragma once

class CDOTA_DarkCarnival_RollingGlobeBall : public CBaseAnimatingActivity /*0x0*/  // sizeof 0x908, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x8D8]; // offset 0x0
    float32 m_flRadius; // offset 0x8D8, size 0x4, align 4
    VectorWS m_vRestPosition; // offset 0x8DC, size 0xC, align 4
    CHandle< CBaseEntity > m_hRider; // offset 0x8E8, size 0x4, align 4
    Vector m_vTumbleVelocity; // offset 0x8EC, size 0xC, align 4
    GameTime_t m_flTumbleStartTime; // offset 0x8F8, size 0x4, align 255
    float32 m_flTumbleDuration; // offset 0x8FC, size 0x4, align 4
    float32 m_flTumbleDepth; // offset 0x900, size 0x4, align 4
    char _pad_0904[0x4]; // offset 0x904
};
