#pragma once

class CDOTA_Modifier_Mars_Bulwark_Soldier_Thinker_DC : public CDOTA_Buff /*0x0*/  // sizeof 0x1B60, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    GameTime_t m_NextAttack; // offset 0x1B18, size 0x4, align 255
    int32 soldier_offset; // offset 0x1B1C, size 0x4, align 4
    int32 soldier_count; // offset 0x1B20, size 0x4, align 4
    int32 forward_angle; // offset 0x1B24, size 0x4, align 4
    int32 knockback_distance; // offset 0x1B28, size 0x4, align 4
    int32 m_nFormation; // offset 0x1B2C, size 0x4, align 4
    CUtlVector< CHandle< C_BaseEntity > > m_hAllSoldiers; // offset 0x1B30, size 0x18, align 8
    GameTime_t m_flLastStationaryTime; // offset 0x1B48, size 0x4, align 255
    VectorWS m_vLastStationaryPosition; // offset 0x1B4C, size 0xC, align 4
    float32 stationary_attack_delay; // offset 0x1B58, size 0x4, align 4
    char _pad_1B5C[0x4]; // offset 0x1B5C
};
