#pragma once

class CDOTA_Modifier_DarkCarnival_Cogliacci_SummonBoxThrow : public CDOTA_Buff /*0x0*/  // sizeof 0x1B58, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 m_flPredictedTotalTime; // offset 0x1B18, size 0x4, align 4
    VectorWS m_vStartPosition; // offset 0x1B1C, size 0xC, align 4
    float32 m_flCurrentTimeHoriz; // offset 0x1B28, size 0x4, align 4
    float32 m_flCurrentTimeVert; // offset 0x1B2C, size 0x4, align 4
    bool m_bHorizontalMotionInterrupted; // offset 0x1B30, size 0x1, align 1
    bool m_bDamageApplied; // offset 0x1B31, size 0x1, align 1
    char _pad_1B32[0x2]; // offset 0x1B32
    Vector m_vHorizontalVelocity; // offset 0x1B34, size 0xC, align 4
    VectorWS m_vLastKnownTargetPosition; // offset 0x1B40, size 0xC, align 4
    float32 m_flInitialVelocityZ; // offset 0x1B4C, size 0x4, align 4
    bool m_bDone; // offset 0x1B50, size 0x1, align 1
    bool m_bLanded; // offset 0x1B51, size 0x1, align 1
    char _pad_1B52[0x2]; // offset 0x1B52
    float32 radius; // offset 0x1B54, size 0x4, align 4
};
