#pragma once

class CDOTA_Modifier_Item_DarkCarnival_Relic_TagTeam : public CDOTA_Buff_Souvenir /*0x0*/  // sizeof 0x1B70, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B20]; // offset 0x0
    ParticleIndex_t m_nFXIndex; // offset 0x1B20, size 0x4, align 255
    CHandle< CBaseEntity > m_hSigil; // offset 0x1B24, size 0x4, align 4
    int32 punch_chance_pct; // offset 0x1B28, size 0x4, align 4
    float32 punch_crit_pct; // offset 0x1B2C, size 0x4, align 4
    float32 air_time; // offset 0x1B30, size 0x4, align 4
    int32 kick_chance_pct; // offset 0x1B34, size 0x4, align 4
    float32 kick_crit_pct; // offset 0x1B38, size 0x4, align 4
    char _pad_1B3C[0x4]; // offset 0x1B3C
    CUtlVector< AttackRecord_t > m_PunchRecords; // offset 0x1B40, size 0x18, align 8
    CUtlVector< AttackRecord_t > m_KickRecords; // offset 0x1B58, size 0x18, align 8
};
