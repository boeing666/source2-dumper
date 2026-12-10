#pragma once

class CDOTA_Modifier_PrimalBeast_Pulverize : public CDOTA_Buff /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    ParticleIndex_t m_nFXIndex; // offset 0x1B18, size 0x4, align 255
    float32 m_flOffset; // offset 0x1B1C, size 0x4, align 4
    QAngle m_vStartAngles; // offset 0x1B20, size 0xC, align 4
    VectorWS m_vStartLocation; // offset 0x1B2C, size 0xC, align 4
    float32 animation_rate; // offset 0x1B38, size 0x4, align 4
    bool m_bInterrupted; // offset 0x1B3C, size 0x1, align 1
    bool m_bHasBeenDestroyed; // offset 0x1B3D, size 0x1, align 1
    bool m_bApplyingMotionControllers; // offset 0x1B3E, size 0x1, align 1
    char _pad_1B3F[0x1]; // offset 0x1B3F
};
