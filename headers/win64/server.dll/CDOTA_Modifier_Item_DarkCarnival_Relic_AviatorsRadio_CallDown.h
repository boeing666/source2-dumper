#pragma once

class CDOTA_Modifier_Item_DarkCarnival_Relic_AviatorsRadio_CallDown : public CDOTA_Buff /*0x0*/  // sizeof 0x1B30, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 m_flRadius; // offset 0x1B18, size 0x4, align 4
    float32 m_flDamage; // offset 0x1B1C, size 0x4, align 4
    float32 m_flSlowDuration; // offset 0x1B20, size 0x4, align 4
    int32 m_nSlow; // offset 0x1B24, size 0x4, align 4
    bool m_bAttachToRocket1; // offset 0x1B28, size 0x1, align 1
    bool m_bDelayed; // offset 0x1B29, size 0x1, align 1
    char _pad_1B2A[0x2]; // offset 0x1B2A
    ParticleIndex_t m_nMarkerIndex; // offset 0x1B2C, size 0x4, align 255
};
