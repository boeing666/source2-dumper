#pragma once

class CDOTA_Modifier_DarkCarnival_Cogliacci_HowlingMass : public CDOTA_Buff /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 m_flBallRadius; // offset 0x1B18, size 0x4, align 4
    float32 m_flBallZDelta; // offset 0x1B1C, size 0x4, align 4
    VectorWS m_vPreviousLocation; // offset 0x1B20, size 0xC, align 4
    char _pad_1B2C[0x4]; // offset 0x1B2C
    Quaternion m_qBallOrientation; // offset 0x1B30, size 0x10, align 16
};
