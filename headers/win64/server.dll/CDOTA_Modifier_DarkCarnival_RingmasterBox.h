#pragma once

class CDOTA_Modifier_DarkCarnival_RingmasterBox : public CDOTA_Buff /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    VectorWS m_vSwapTarget; // offset 0x1B18, size 0xC, align 4
    float32 m_flSwapSpeed; // offset 0x1B24, size 0x4, align 4
    float32 m_flRestYaw; // offset 0x1B28, size 0x4, align 4
    bool m_bSwapping; // offset 0x1B2C, size 0x1, align 1
    bool m_bMotionControllerApplied; // offset 0x1B2D, size 0x1, align 1
    char _pad_1B2E[0x2]; // offset 0x1B2E
    float32 m_flSinkStartZ; // offset 0x1B30, size 0x4, align 4
    float32 m_flSinkElapsed; // offset 0x1B34, size 0x4, align 4
    bool m_bSinking; // offset 0x1B38, size 0x1, align 1
    char _pad_1B39[0x7]; // offset 0x1B39
};
