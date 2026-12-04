#pragma once

class CDOTA_Modifier_Item_DC_Explosive_Spring_Hop : public CDOTA_Buff /*0x0*/  // sizeof 0x1B68, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    VectorWS m_vStartPosition; // offset 0x1B18, size 0xC, align 4
    VectorWS m_vLandPosition; // offset 0x1B24, size 0xC, align 4
    Vector m_vHorizontalVelocity; // offset 0x1B30, size 0xC, align 4
    float32 m_flInitialVelocityZ; // offset 0x1B3C, size 0x4, align 4
    float32 m_flPredictedTotalTime; // offset 0x1B40, size 0x4, align 4
    float32 m_flCurrentTimeHoriz; // offset 0x1B44, size 0x4, align 4
    float32 m_flCurrentTimeVert; // offset 0x1B48, size 0x4, align 4
    float32 m_flHopDistance; // offset 0x1B4C, size 0x4, align 4
    int32 m_nDamagePct; // offset 0x1B50, size 0x4, align 4
    int32 m_nHopsRemaining; // offset 0x1B54, size 0x4, align 4
    int32 m_nDurationPct; // offset 0x1B58, size 0x4, align 4
    int32 m_nHopDurationPct; // offset 0x1B5C, size 0x4, align 4
    bool m_bHorizontalMotionInterrupted; // offset 0x1B60, size 0x1, align 1
    bool m_bLanded; // offset 0x1B61, size 0x1, align 1
    char _pad_1B62[0x6]; // offset 0x1B62
};
