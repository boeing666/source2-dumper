#pragma once

class CDOTA_Modifier_Item_HydrasBreath_Thinker : public CDOTA_Buff /*0x0*/  // sizeof 0x1B30, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 ground_duration; // offset 0x1B18, size 0x4, align 4
    float32 poison_duration; // offset 0x1B1C, size 0x4, align 4
    float32 damage; // offset 0x1B20, size 0x4, align 4
    float32 radius; // offset 0x1B24, size 0x4, align 4
    bool m_bDelayed; // offset 0x1B28, size 0x1, align 1
    bool m_bAttackLanded; // offset 0x1B29, size 0x1, align 1
    char _pad_1B2A[0x2]; // offset 0x1B2A
    ParticleIndex_t m_nFXIndex; // offset 0x1B2C, size 0x4, align 255
};
