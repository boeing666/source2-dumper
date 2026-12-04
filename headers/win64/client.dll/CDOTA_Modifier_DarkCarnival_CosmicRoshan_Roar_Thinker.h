#pragma once

class CDOTA_Modifier_DarkCarnival_CosmicRoshan_Roar_Thinker : public CDOTA_Buff /*0x0*/  // sizeof 0x1B58, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 m_fLastRadius; // offset 0x1B18, size 0x4, align 4
    float32 m_fCurRadius; // offset 0x1B1C, size 0x4, align 4
    GameTime_t m_fLastThink; // offset 0x1B20, size 0x4, align 255
    ParticleIndex_t m_nFXIndex; // offset 0x1B24, size 0x4, align 255
    CUtlVector< CHandle< C_BaseEntity > > m_EntitiesHit; // offset 0x1B28, size 0x18, align 8
    float32 speed; // offset 0x1B40, size 0x4, align 4
    float32 radius; // offset 0x1B44, size 0x4, align 4
    float32 duration; // offset 0x1B48, size 0x4, align 4
    float32 stun_duration; // offset 0x1B4C, size 0x4, align 4
    bool m_bFirstThink; // offset 0x1B50, size 0x1, align 1
    char _pad_1B51[0x7]; // offset 0x1B51
};
