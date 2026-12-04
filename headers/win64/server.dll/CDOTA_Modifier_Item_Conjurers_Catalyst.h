#pragma once

class CDOTA_Modifier_Item_Conjurers_Catalyst : public CDOTA_Buff_Item /*0x0*/  // sizeof 0x1B80, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 damage_aoe; // offset 0x1B18, size 0x4, align 4
    float32 damage; // offset 0x1B1C, size 0x4, align 4
    float32 damage_creep; // offset 0x1B20, size 0x4, align 4
    float32 cooldown; // offset 0x1B24, size 0x4, align 4
    float32 duration; // offset 0x1B28, size 0x4, align 4
    int32 damage_threshold; // offset 0x1B2C, size 0x4, align 4
    bool has_hands; // offset 0x1B30, size 0x1, align 1
    char _pad_1B31[0x3]; // offset 0x1B31
    ParticleIndex_t m_nFXIndex; // offset 0x1B34, size 0x4, align 255
    ParticleIndex_t m_nFXIndexB; // offset 0x1B38, size 0x4, align 255
    char _pad_1B3C[0x4]; // offset 0x1B3C
    CountdownTimer m_OverheatTimer; // offset 0x1B40, size 0x18, align 8
    char _pad_1B58[0x28]; // offset 0x1B58
};
