#pragma once

class CDOTA_Modifier_DarkCarnival_FrogShaman_Swing : public CDOTA_Buff /*0x0*/  // sizeof 0x1B68, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 damage_radius; // offset 0x1B18, size 0x4, align 4
    float32 slow_duration; // offset 0x1B1C, size 0x4, align 4
    float32 knockback_distance; // offset 0x1B20, size 0x4, align 4
    float32 knockback_duration; // offset 0x1B24, size 0x4, align 4
    VectorWS m_vLastPrimaryCenter; // offset 0x1B28, size 0xC, align 4
    VectorWS m_vLastSecondaryCenter; // offset 0x1B34, size 0xC, align 4
    VectorWS m_vTargetPoint; // offset 0x1B40, size 0xC, align 4
    bool m_bHasPreviousSample; // offset 0x1B4C, size 0x1, align 1
    char _pad_1B4D[0x3]; // offset 0x1B4D
    CUtlVector< CHandle< CBaseEntity > > m_vecHitTargets; // offset 0x1B50, size 0x18, align 8
};
