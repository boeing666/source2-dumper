#pragma once

class CDOTA_Modifier_DarkCarnival_UndeadOgreSeal_Flop : public CDOTA_Buff /*0x0*/  // sizeof 0x1B80, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 hop_distance; // offset 0x1B18, size 0x4, align 4
    float32 hop_shorten_step; // offset 0x1B1C, size 0x4, align 4
    float32 radius; // offset 0x1B20, size 0x4, align 4
    int32 m_nHopCount; // offset 0x1B24, size 0x4, align 4
    bool m_bHorizontalMotionInterrupted; // offset 0x1B28, size 0x1, align 1
    char _pad_1B29[0x3]; // offset 0x1B29
    ParticleIndex_t m_nMarkerFXIndex; // offset 0x1B2C, size 0x4, align 255
    VectorWS m_vStartPosition; // offset 0x1B30, size 0xC, align 4
    VectorWS m_vTargetPosition; // offset 0x1B3C, size 0xC, align 4
    VectorWS m_vHopAnchor; // offset 0x1B48, size 0xC, align 4
    Vector m_vDirection; // offset 0x1B54, size 0xC, align 4
    Vector m_vHorizontalVelocity; // offset 0x1B60, size 0xC, align 4
    float32 m_flInitialVelocityZ; // offset 0x1B6C, size 0x4, align 4
    float32 m_flPredictedTotalTime; // offset 0x1B70, size 0x4, align 4
    float32 m_flCurrentTimeHoriz; // offset 0x1B74, size 0x4, align 4
    float32 m_flCurrentTimeVert; // offset 0x1B78, size 0x4, align 4
    char _pad_1B7C[0x4]; // offset 0x1B7C
};
