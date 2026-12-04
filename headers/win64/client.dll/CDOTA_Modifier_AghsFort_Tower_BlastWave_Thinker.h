#pragma once

class CDOTA_Modifier_AghsFort_Tower_BlastWave_Thinker : public CDOTA_Buff /*0x0*/  // sizeof 0x1B68, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 damage_pct; // offset 0x1B18, size 0x4, align 4
    float32 m_fCurRadius; // offset 0x1B1C, size 0x4, align 4
    GameTime_t m_fLastThink; // offset 0x1B20, size 0x4, align 255
    char _pad_1B24[0x4]; // offset 0x1B24
    CountdownTimer m_ViewerTimer; // offset 0x1B28, size 0x18, align 8
    ParticleIndex_t m_nFXIndex; // offset 0x1B40, size 0x4, align 255
    char _pad_1B44[0x4]; // offset 0x1B44
    CUtlVector< CHandle< C_BaseEntity > > m_EntitiesHit; // offset 0x1B48, size 0x18, align 8
    int32 speed; // offset 0x1B60, size 0x4, align 4
    int32 radius; // offset 0x1B64, size 0x4, align 4
};
