#pragma once

class CDOTA_Modifier_Marci_Fetch_Courier : public CDOTA_Buff /*0x0*/  // sizeof 0x1B98, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 radius; // offset 0x1B18, size 0x4, align 4
    float32 courier_speed; // offset 0x1B1C, size 0x4, align 4
    float32 follow_distance; // offset 0x1B20, size 0x4, align 4
    float32 collect_distance; // offset 0x1B24, size 0x4, align 4
    float32 max_leash_distance; // offset 0x1B28, size 0x4, align 4
    float32 damage; // offset 0x1B2C, size 0x4, align 4
    float32 damage_radius; // offset 0x1B30, size 0x4, align 4
    float32 hit_interval; // offset 0x1B34, size 0x4, align 4
    char _pad_1B38[0x8]; // offset 0x1B38
    int32 m_nState; // offset 0x1B40, size 0x4, align 4
    float32 m_flRotation; // offset 0x1B44, size 0x4, align 4
    bool m_bMoving; // offset 0x1B48, size 0x1, align 1
    bool m_bReturning; // offset 0x1B49, size 0x1, align 1
    char _pad_1B4A[0x2]; // offset 0x1B4A
    VectorWS m_vDestination; // offset 0x1B4C, size 0xC, align 4
    VectorWS m_vLastStart; // offset 0x1B58, size 0xC, align 4
    float32 m_flStuckTime; // offset 0x1B64, size 0x4, align 4
    char _pad_1B68[0x30]; // offset 0x1B68
};
