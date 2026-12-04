#pragma once

class CDOTA_Modifier_DarkCarnival_PugnaAutomaton_LifeDrain : public CDOTA_Buff /*0x0*/  // sizeof 0x1B48, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 tick_rate; // offset 0x1B18, size 0x4, align 4
    int32 drain_buffer; // offset 0x1B1C, size 0x4, align 4
    int32 heal_per_second; // offset 0x1B20, size 0x4, align 4
    int32 ramp_start_damage; // offset 0x1B24, size 0x4, align 4
    int32 ramp_step_damage; // offset 0x1B28, size 0x4, align 4
    int32 ramp_max_damage; // offset 0x1B2C, size 0x4, align 4
    int32 ward_damage_pct; // offset 0x1B30, size 0x4, align 4
    float32 ward_life_drain_radius; // offset 0x1B34, size 0x4, align 4
    bool m_bPrimary; // offset 0x1B38, size 0x1, align 1
    bool m_bDoRangeCheck; // offset 0x1B39, size 0x1, align 1
    char _pad_1B3A[0x2]; // offset 0x1B3A
    CHandle< C_BaseEntity > m_hWard; // offset 0x1B3C, size 0x4, align 4
    ParticleIndex_t m_nFXIndex; // offset 0x1B40, size 0x4, align 255
    char _pad_1B44[0x4]; // offset 0x1B44
};
