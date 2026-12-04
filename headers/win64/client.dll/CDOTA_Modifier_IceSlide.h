#pragma once

class CDOTA_Modifier_IceSlide : public CDOTA_Buff /*0x0*/  // sizeof 0x1B28, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    GameTime_t m_fLastUpdateTime; // offset 0x1B18, size 0x4, align 255
    Vector m_vVelocity; // offset 0x1B1C, size 0xC, align 4
};
