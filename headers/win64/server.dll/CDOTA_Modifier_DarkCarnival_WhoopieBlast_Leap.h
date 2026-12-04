#pragma once

class CDOTA_Modifier_DarkCarnival_WhoopieBlast_Leap : public CDOTA_Buff /*0x0*/  // sizeof 0x1B48, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 leap_speed; // offset 0x1B18, size 0x4, align 4
    float32 leap_acceleration; // offset 0x1B1C, size 0x4, align 4
    VectorWS m_vStartPosition; // offset 0x1B20, size 0xC, align 4
    Vector m_vDirection; // offset 0x1B2C, size 0xC, align 4
    float32 m_flTotalTime; // offset 0x1B38, size 0x4, align 4
    float32 m_flInitialVelocity; // offset 0x1B3C, size 0x4, align 4
    float32 m_flCurrentTime; // offset 0x1B40, size 0x4, align 4
    char _pad_1B44[0x4]; // offset 0x1B44
};
