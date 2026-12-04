#pragma once

class CDOTA_Modifier_StormSpirit_StaticRemnantThinker : public CDOTA_Buff /*0x0*/  // sizeof 0x1B50, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 static_remnant_radius; // offset 0x1B18, size 0x4, align 4
    float32 static_remnant_damage_radius; // offset 0x1B1C, size 0x4, align 4
    float32 static_remnant_damage; // offset 0x1B20, size 0x4, align 4
    float32 static_remnant_delay; // offset 0x1B24, size 0x4, align 4
    float32 static_remnant_travel_speed; // offset 0x1B28, size 0x4, align 4
    ParticleIndex_t m_nFXIndex; // offset 0x1B2C, size 0x4, align 255
    int32 m_iSearchRadius; // offset 0x1B30, size 0x4, align 4
    int32 m_iDamageRadius; // offset 0x1B34, size 0x4, align 4
    bool m_bDoesMove; // offset 0x1B38, size 0x1, align 1
    bool m_bReachedTargetLocation; // offset 0x1B39, size 0x1, align 1
    char _pad_1B3A[0x2]; // offset 0x1B3A
    VectorWS m_vTargetLocation; // offset 0x1B3C, size 0xC, align 4
    GameTime_t m_flCreateTime; // offset 0x1B48, size 0x4, align 255
    GameTime_t m_flLastMoveTime; // offset 0x1B4C, size 0x4, align 255
};
