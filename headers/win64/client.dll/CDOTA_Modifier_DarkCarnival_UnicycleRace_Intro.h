#pragma once

class CDOTA_Modifier_DarkCarnival_UnicycleRace_Intro : public CDOTA_Buff /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    bool m_bOwnsCamera; // offset 0x1B18, size 0x1, align 1
    char _pad_1B19[0x3]; // offset 0x1B19
    VectorWS m_vShotCameraPosition; // offset 0x1B1C, size 0xC, align 4
    float32 m_flShotYaw; // offset 0x1B28, size 0x4, align 4
    float32 m_flPreIntroYaw; // offset 0x1B2C, size 0x4, align 4
    VectorWS m_vCameraPosition; // offset 0x1B30, size 0xC, align 4
    bool m_bReturning; // offset 0x1B3C, size 0x1, align 1
    char _pad_1B3D[0x3]; // offset 0x1B3D
};
