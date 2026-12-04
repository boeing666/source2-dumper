#pragma once

class CDOTA_Modifier_Wisp_Relocate_Return : public CDOTA_Buff /*0x0*/  // sizeof 0x1B30, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    CHandle< C_BaseEntity > m_hTarget; // offset 0x1B18, size 0x4, align 4
    VectorWS m_vecReturnPosition; // offset 0x1B1C, size 0xC, align 4
    float32 return_time; // offset 0x1B28, size 0x4, align 4
    ParticleIndex_t m_nFXTimeRemaining; // offset 0x1B2C, size 0x4, align 255
};
