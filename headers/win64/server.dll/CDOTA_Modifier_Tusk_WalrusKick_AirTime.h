#pragma once

class CDOTA_Modifier_Tusk_WalrusKick_AirTime : public CDOTA_Buff /*0x0*/  // sizeof 0x1B50, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 hp_threshold; // offset 0x1B18, size 0x4, align 4
    float32 m_flStartZ; // offset 0x1B1C, size 0x4, align 4
    float32 m_flCurTime; // offset 0x1B20, size 0x4, align 4
    float32 m_flOldPitch; // offset 0x1B24, size 0x4, align 4
    QAngle m_qRotation; // offset 0x1B28, size 0xC, align 4
    int32 m_nRotations; // offset 0x1B34, size 0x4, align 4
    bool m_bMotionInterrupted; // offset 0x1B38, size 0x1, align 1
    char _pad_1B39[0x3]; // offset 0x1B39
    Vector m_vDirection; // offset 0x1B3C, size 0xC, align 4
    float32 m_flEndTime; // offset 0x1B48, size 0x4, align 4
    float32 push_length; // offset 0x1B4C, size 0x4, align 4
};
