#pragma once

class CDOTA_Modifier_Nian_Tail_Swipe_AirTime : public CDOTA_Buff /*0x0*/  // sizeof 0x1B38, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 m_flStartZ; // offset 0x1B18, size 0x4, align 4
    float32 m_flCurTime; // offset 0x1B1C, size 0x4, align 4
    float32 m_flOldPitch; // offset 0x1B20, size 0x4, align 4
    QAngle m_qRotation; // offset 0x1B24, size 0xC, align 4
    int32 m_nRotations; // offset 0x1B30, size 0x4, align 4
    float32 m_flDistance; // offset 0x1B34, size 0x4, align 4
};
