#pragma once

class CDOTA_Modifier_Item_DarkCarnival_Relic_RestlessRound_Thinker : public CDOTA_Buff /*0x0*/  // sizeof 0x1B68, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 revenant_height; // offset 0x1B18, size 0x4, align 4
    int32 revenant_hits; // offset 0x1B1C, size 0x4, align 4
    float32 orbit_radius; // offset 0x1B20, size 0x4, align 4
    float32 orbit_speed; // offset 0x1B24, size 0x4, align 4
    CHandle< CDOTABaseAbility > m_hTheCalling; // offset 0x1B28, size 0x4, align 4
    int32 m_nRevenantCount; // offset 0x1B2C, size 0x4, align 4
    float32 m_flStartAngle; // offset 0x1B30, size 0x4, align 4
    float32 m_flHitRadius; // offset 0x1B34, size 0x4, align 4
    char _pad_1B38[0x30]; // offset 0x1B38
};
