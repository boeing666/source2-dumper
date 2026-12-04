#pragma once

class CDOTA_Modifier_Undying_Bite_Lunge : public CDOTA_Buff /*0x0*/  // sizeof 0x1B38, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    CHandle< CDOTA_BaseNPC > m_hTarget; // offset 0x1B18, size 0x4, align 4
    VectorWS m_vTargetPos; // offset 0x1B1C, size 0xC, align 4
    float32 m_flSpeed; // offset 0x1B28, size 0x4, align 4
    float32 m_flDistanceLeft; // offset 0x1B2C, size 0x4, align 4
    float32 m_flTargetHullRadius; // offset 0x1B30, size 0x4, align 4
    bool m_bLunging; // offset 0x1B34, size 0x1, align 1
    char _pad_1B35[0x3]; // offset 0x1B35
};
