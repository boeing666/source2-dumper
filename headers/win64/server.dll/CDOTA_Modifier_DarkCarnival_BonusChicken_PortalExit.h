#pragma once

class CDOTA_Modifier_DarkCarnival_BonusChicken_PortalExit : public CDOTA_Buff /*0x0*/  // sizeof 0x1B30, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 portal_enter_delay; // offset 0x1B18, size 0x4, align 4
    float32 portal_sink_duration; // offset 0x1B1C, size 0x4, align 4
    float32 portal_sink_depth; // offset 0x1B20, size 0x4, align 4
    ParticleIndex_t m_nPortalFXIndex; // offset 0x1B24, size 0x4, align 255
    ParticleIndex_t m_nLingerFXIndex; // offset 0x1B28, size 0x4, align 255
    char _pad_1B2C[0x4]; // offset 0x1B2C
};
