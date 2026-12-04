#pragma once

class CDOTA_Modifier_Hoodwink_Sharpshooter_Windup : public CDOTA_Buff /*0x0*/  // sizeof 0x1B60, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    bool m_bReachedMax; // offset 0x1B18, size 0x1, align 1
    char _pad_1B19[0x3]; // offset 0x1B19
    float32 m_flLastOverheadTime; // offset 0x1B1C, size 0x4, align 4
    float32 m_flFacingTarget; // offset 0x1B20, size 0x4, align 4
    VectorWS m_vAimTarget; // offset 0x1B24, size 0xC, align 4
    ParticleIndex_t m_nCrosshairFX; // offset 0x1B30, size 0x4, align 255
    char _pad_1B34[0x4]; // offset 0x1B34
    CUtlVector< CHandle< CBaseEntity > > m_vecVisionThinkers; // offset 0x1B38, size 0x18, align 8
    float32 arrow_vision; // offset 0x1B50, size 0x4, align 4
    float32 max_charge_time; // offset 0x1B54, size 0x4, align 4
    float32 turn_rate; // offset 0x1B58, size 0x4, align 4
    float32 base_power; // offset 0x1B5C, size 0x4, align 4
};
