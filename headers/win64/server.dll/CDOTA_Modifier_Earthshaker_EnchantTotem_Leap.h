#pragma once

class CDOTA_Modifier_Earthshaker_EnchantTotem_Leap : public CDOTA_Buff /*0x0*/  // sizeof 0x1B70, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B1C]; // offset 0x0
    VectorWS m_vLoc; // offset 0x1B1C, size 0xC, align 4
    float32 m_flPredictedTotalTime; // offset 0x1B28, size 0x4, align 4
    VectorWS m_vStartPosition; // offset 0x1B2C, size 0xC, align 4
    float32 m_flCurrentTimeHoriz; // offset 0x1B38, size 0x4, align 4
    float32 m_flCurrentTimeVert; // offset 0x1B3C, size 0x4, align 4
    bool m_bHorizontalMotionInterrupted; // offset 0x1B40, size 0x1, align 1
    bool m_bDamageApplied; // offset 0x1B41, size 0x1, align 1
    bool m_bTargetTeleported; // offset 0x1B42, size 0x1, align 1
    char _pad_1B43[0x1]; // offset 0x1B43
    Vector m_vHorizontalVelocity; // offset 0x1B44, size 0xC, align 4
    VectorWS m_vLastKnownTargetPosition; // offset 0x1B50, size 0xC, align 4
    float32 m_flInitialVelocityZ; // offset 0x1B5C, size 0x4, align 4
    int32 scepter_height; // offset 0x1B60, size 0x4, align 4
    int32 scepter_height_arcbuffer; // offset 0x1B64, size 0x4, align 4
    int32 scepter_acceleration_z; // offset 0x1B68, size 0x4, align 4
    int32 scepter_acceleration_horizontal; // offset 0x1B6C, size 0x4, align 4
};
