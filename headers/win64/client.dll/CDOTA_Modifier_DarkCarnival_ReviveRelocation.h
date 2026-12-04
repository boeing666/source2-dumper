#pragma once

class CDOTA_Modifier_DarkCarnival_ReviveRelocation : public CDOTA_Buff /*0x0*/  // sizeof 0x1B30, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    ParticleIndex_t m_nIndicatorFXIndex; // offset 0x1B18, size 0x4, align 255
    CHandle< C_BaseEntity > m_hThinker; // offset 0x1B1C, size 0x4, align 4
    CHandle< C_BaseEntity > m_hAirlockThinker; // offset 0x1B20, size 0x4, align 4
    VectorWS m_vIndicatorLocation; // offset 0x1B24, size 0xC, align 4
};
