#pragma once

class CDOTA_Modifier_TrollWarlord_Whirling_Axes_Melee : public CDOTA_Buff /*0x0*/  // sizeof 0x1B88, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 damage; // offset 0x1B18, size 0x4, align 4
    float32 hit_radius; // offset 0x1B1C, size 0x4, align 4
    float32 axe_movement_speed; // offset 0x1B20, size 0x4, align 4
    float32 whirl_duration; // offset 0x1B24, size 0x4, align 4
    float32 max_range; // offset 0x1B28, size 0x4, align 4
    float32 blind_duration; // offset 0x1B2C, size 0x4, align 4
    float32 m_flRotation; // offset 0x1B30, size 0x4, align 4
    float32 m_flAxeRadius; // offset 0x1B34, size 0x4, align 4
    GameTime_t m_flWhirlDieTime; // offset 0x1B38, size 0x4, align 255
    float32 m_bPiercesMagicImmunity; // offset 0x1B3C, size 0x4, align 4
    int32 m_nSwapIndex; // offset 0x1B40, size 0x4, align 4
    bool m_bReturning; // offset 0x1B44, size 0x1, align 1
    char _pad_1B45[0x3]; // offset 0x1B45
    ParticleIndex_t[2] m_nAxeFXIndex; // offset 0x1B48, size 0x8, align 4
    int32 m_nHeroesHitForRelic; // offset 0x1B50, size 0x4, align 4
    char _pad_1B54[0x4]; // offset 0x1B54
    CUtlVector< CHandle< C_BaseEntity > > hitEntities; // offset 0x1B58, size 0x18, align 8
    CUtlVector< CHandle< C_BaseEntity > > m_hAxes; // offset 0x1B70, size 0x18, align 8
};
