#pragma once

class CDOTA_Modifier_Item_DarkCarnival_Relic_PulsarExplosion_Hammer : public CDOTA_Buff /*0x0*/  // sizeof 0x1BB8, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    CHandle< C_DOTABaseAbility > m_hHammer; // offset 0x1B18, size 0x4, align 4
    bool m_bLanded; // offset 0x1B1C, size 0x1, align 1
    bool m_bReturning; // offset 0x1B1D, size 0x1, align 1
    char _pad_1B1E[0x2]; // offset 0x1B1E
    Vector m_vDirection; // offset 0x1B20, size 0xC, align 4
    VectorWS m_vStart; // offset 0x1B2C, size 0xC, align 4
    VectorWS m_vLastTrailLocation; // offset 0x1B38, size 0xC, align 4
    GameTime_t m_flLastThinkTime; // offset 0x1B44, size 0x4, align 255
    GameTime_t m_flReturnTime; // offset 0x1B48, size 0x4, align 255
    float32 m_flTravelled; // offset 0x1B4C, size 0x4, align 4
    float32 m_flRange; // offset 0x1B50, size 0x4, align 4
    float32 m_flSpeed; // offset 0x1B54, size 0x4, align 4
    float32 m_flRadius; // offset 0x1B58, size 0x4, align 4
    float32 m_flDamage; // offset 0x1B5C, size 0x4, align 4
    float32 m_flFlareRadius; // offset 0x1B60, size 0x4, align 4
    float32 m_flFlareDuration; // offset 0x1B64, size 0x4, align 4
    float32 m_flPauseDuration; // offset 0x1B68, size 0x4, align 4
    bool m_bTrailStarted; // offset 0x1B6C, size 0x1, align 1
    char _pad_1B6D[0x3]; // offset 0x1B6D
    int32 m_nSolarGuardianRadius; // offset 0x1B70, size 0x4, align 4
    int32 m_nSolarGuardianEffectivenessPct; // offset 0x1B74, size 0x4, align 4
    CHandle< C_BaseEntity > m_hSolarGuardianThinker; // offset 0x1B78, size 0x4, align 4
    char _pad_1B7C[0x4]; // offset 0x1B7C
    CUtlVector< CHandle< C_BaseEntity > > m_hOutwardHits; // offset 0x1B80, size 0x18, align 8
    CUtlVector< CHandle< C_BaseEntity > > m_hReturnHits; // offset 0x1B98, size 0x18, align 8
    ParticleIndex_t m_nFXIndex; // offset 0x1BB0, size 0x4, align 255
    char _pad_1BB4[0x4]; // offset 0x1BB4
};
