#pragma once

class CDOTA_Modifier_Hoodwink_Bushwhack_Trap : public CDOTA_Buff /*0x0*/  // sizeof 0x1B60, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 visual_height; // offset 0x1B18, size 0x4, align 4
    float32 animation_rate; // offset 0x1B1C, size 0x4, align 4
    ParticleIndex_t m_nFXIndex; // offset 0x1B20, size 0x4, align 255
    bool m_bPullComplete; // offset 0x1B24, size 0x1, align 1
    char _pad_1B25[0x3]; // offset 0x1B25
    uint32 m_TreeId; // offset 0x1B28, size 0x4, align 4
    float32 m_flDamagePerTick; // offset 0x1B2C, size 0x4, align 4
    int32 m_nDamageTicks; // offset 0x1B30, size 0x4, align 4
    int32 m_nTicksApplied; // offset 0x1B34, size 0x4, align 4
    GameTime_t m_flLastTick; // offset 0x1B38, size 0x4, align 255
    CHandle< CDOTA_TempTree > m_hTree; // offset 0x1B3C, size 0x4, align 4
    CDOTA_Tree* m_pTree; // offset 0x1B40, size 0x8, align 8
    VectorWS m_vPullPosition; // offset 0x1B48, size 0xC, align 4
    Vector m_vDir; // offset 0x1B54, size 0xC, align 4
};
