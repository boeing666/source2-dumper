#pragma once

class CDOTA_Modifier_DarkCarnival_Slark_ShadowDance : public CDOTA_Modifier_Invisible /*0x0*/  // sizeof 0x1B38, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B28]; // offset 0x0
    CHandle< C_BaseEntity > m_hVisibleEntity; // offset 0x1B28, size 0x4, align 4
    ParticleIndex_t m_nFXIndex; // offset 0x1B2C, size 0x4, align 255
    GameTime_t flLastPulseTime; // offset 0x1B30, size 0x4, align 255
    char _pad_1B34[0x4]; // offset 0x1B34
};
