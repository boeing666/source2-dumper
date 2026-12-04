#pragma once

class CDOTA_Modifier_Beastmaster_WildAxes : public CDOTA_Buff /*0x0*/  // sizeof 0x1BE0, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    VectorWS m_vLeftControl; // offset 0x1B18, size 0xC, align 4
    VectorWS m_vRightControl; // offset 0x1B24, size 0xC, align 4
    VectorWS m_vTargetLoc; // offset 0x1B30, size 0xC, align 4
    VectorWS m_vSourceLoc; // offset 0x1B3C, size 0xC, align 4
    float32 m_flAxeDuration; // offset 0x1B48, size 0x4, align 4
    GameTime_t m_flAxeDieTime; // offset 0x1B4C, size 0x4, align 255
    bool m_bReturning; // offset 0x1B50, size 0x1, align 1
    bool m_bCatchingAxes; // offset 0x1B51, size 0x1, align 1
    char _pad_1B52[0x6]; // offset 0x1B52
    CUtlVector< CHandle< CBaseEntity > > m_hAxes; // offset 0x1B58, size 0x18, align 8
    ParticleIndex_t[2] m_nAxeFXIndex; // offset 0x1B70, size 0x8, align 4
    CUtlVector< CHandle< CBaseEntity > >[2] m_hHitList; // offset 0x1B78, size 0x30, align 8
    float32 radius; // offset 0x1BA8, size 0x4, align 4
    float32 spread; // offset 0x1BAC, size 0x4, align 4
    float32 axe_damage; // offset 0x1BB0, size 0x4, align 4
    float32 duration; // offset 0x1BB4, size 0x4, align 4
    float32 min_throw_duration; // offset 0x1BB8, size 0x4, align 4
    float32 max_throw_duration; // offset 0x1BBC, size 0x4, align 4
    CUtlVector< CHandle< CBaseEntity > > m_vecUniqueHitList; // offset 0x1BC0, size 0x18, align 8
    bool m_bHitInvisibleHero; // offset 0x1BD8, size 0x1, align 1
    char _pad_1BD9[0x7]; // offset 0x1BD9
};
