#pragma once

class CDOTA_Modifier_Rattletrap_JetPack : public CDOTA_Buff /*0x0*/  // sizeof 0x1B98, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 m_nMovementSpeed; // offset 0x1B18, size 0x4, align 4
    int32 bonus_speed; // offset 0x1B1C, size 0x4, align 4
    float32 turn_rate; // offset 0x1B20, size 0x4, align 4
    GameTime_t m_flStartTime; // offset 0x1B24, size 0x4, align 255
    float32 tick_interval; // offset 0x1B28, size 0x4, align 4
    float32 m_flFacingTarget; // offset 0x1B2C, size 0x4, align 4
    ParticleIndex_t m_nFXIndex; // offset 0x1B30, size 0x4, align 255
    char _pad_1B34[0x4]; // offset 0x1B34
    CUtlVector< float32 > m_flTurnHistory; // offset 0x1B38, size 0x18, align 8
    CUtlVector< CHandle< C_BaseEntity > > m_vecHeroesHitLastRicochet; // offset 0x1B50, size 0x18, align 8
    CUtlVector< CHandle< C_BaseEntity > > m_vecHeroesCredited; // offset 0x1B68, size 0x18, align 8
    CUtlVector< CHandle< C_BaseEntity > > m_vecHeroesHitCurrentRicochet; // offset 0x1B80, size 0x18, align 8
};
