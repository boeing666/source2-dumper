#pragma once

class CDOTA_Modifier_AncientApparition_ColdFeet : public CDOTA_Buff /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    VectorWS m_vecStartPosition; // offset 0x1B18, size 0xC, align 4
    int32 m_nCurrentTick; // offset 0x1B24, size 0x4, align 4
    float32 break_distance; // offset 0x1B28, size 0x4, align 4
    float32 stun_duration; // offset 0x1B2C, size 0x4, align 4
    int32 damage_per_second; // offset 0x1B30, size 0x4, align 4
    float32 aoe; // offset 0x1B34, size 0x4, align 4
    int32 movement_slow; // offset 0x1B38, size 0x4, align 4
    bool leash; // offset 0x1B3C, size 0x1, align 1
    char _pad_1B3D[0x3]; // offset 0x1B3D
};
