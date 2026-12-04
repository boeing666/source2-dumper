#pragma once

class CDOTA_Modifier_DC_OgreSealFlop : public CDOTA_Buff /*0x0*/  // sizeof 0x1B60, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 m_nHopCount; // offset 0x1B18, size 0x4, align 4
    bool m_bHorizontalMotionInterrupted; // offset 0x1B1C, size 0x1, align 1
    char _pad_1B1D[0x3]; // offset 0x1B1D
    VectorWS m_vStartPosition; // offset 0x1B20, size 0xC, align 4
    VectorWS m_vTargetPosition; // offset 0x1B2C, size 0xC, align 4
    VectorWS m_vHopAnchor; // offset 0x1B38, size 0xC, align 4
    Vector m_vHorizontalVelocity; // offset 0x1B44, size 0xC, align 4
    float32 m_flInitialVelocityZ; // offset 0x1B50, size 0x4, align 4
    float32 m_flPredictedTotalTime; // offset 0x1B54, size 0x4, align 4
    float32 m_flCurrentTimeHoriz; // offset 0x1B58, size 0x4, align 4
    float32 m_flCurrentTimeVert; // offset 0x1B5C, size 0x4, align 4
};
