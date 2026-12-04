#pragma once

class CDOTA_Modifier_Elder_Titan_EarthSplitter_Caster : public CDOTA_Buff /*0x0*/  // sizeof 0x1B80, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    CUtlVector< CHandle< CBaseEntity > > m_hHitUnits; // offset 0x1B18, size 0x18, align 8
    float32 vision_width; // offset 0x1B30, size 0x4, align 4
    float32 vision_interval; // offset 0x1B34, size 0x4, align 4
    float32 vision_duration; // offset 0x1B38, size 0x4, align 4
    int32 vision_step; // offset 0x1B3C, size 0x4, align 4
    int32 total_steps; // offset 0x1B40, size 0x4, align 4
    int32 m_nCompletedSteps; // offset 0x1B44, size 0x4, align 4
    VectorWS m_vStart; // offset 0x1B48, size 0xC, align 4
    VectorWS m_vEnd; // offset 0x1B54, size 0xC, align 4
    VectorWS m_vNextVisionLocation; // offset 0x1B60, size 0xC, align 4
    Vector m_vCastDirection; // offset 0x1B6C, size 0xC, align 4
    int32 m_nHumHeroesHit; // offset 0x1B78, size 0x4, align 4
    bool m_bHitInvisibleHero; // offset 0x1B7C, size 0x1, align 1
    char _pad_1B7D[0x3]; // offset 0x1B7D
};
