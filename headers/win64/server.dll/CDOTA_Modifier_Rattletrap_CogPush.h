#pragma once

class CDOTA_Modifier_Rattletrap_CogPush : public CDOTA_Buff /*0x0*/  // sizeof 0x1B38, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    GameTime_t m_flStartTime; // offset 0x1B18, size 0x4, align 255
    Vector m_vDirection; // offset 0x1B1C, size 0xC, align 4
    float32 m_flEndTime; // offset 0x1B28, size 0x4, align 4
    float32 m_flCurTime; // offset 0x1B2C, size 0x4, align 4
    float32 push_length; // offset 0x1B30, size 0x4, align 4
    float32 push_duration; // offset 0x1B34, size 0x4, align 4
};
