#pragma once

class CDOTA_Modifier_Elder_Titan_AncestralSpirit : public CDOTA_Buff /*0x0*/  // sizeof 0x1B60, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 pass_damage; // offset 0x1B18, size 0x4, align 4
    float32 radius; // offset 0x1B1C, size 0x4, align 4
    int32 controllable; // offset 0x1B20, size 0x4, align 4
    int32 m_nCreepsHit; // offset 0x1B24, size 0x4, align 4
    int32 m_nHeroesHit; // offset 0x1B28, size 0x4, align 4
    float32 m_flSpeed; // offset 0x1B2C, size 0x4, align 4
    CUtlVector< CHandle< C_BaseEntity > > m_hHitUnits; // offset 0x1B30, size 0x18, align 8
    VectorWS m_vCasterStartPosition; // offset 0x1B48, size 0xC, align 4
    VectorWS m_vSpiritStartPosition; // offset 0x1B54, size 0xC, align 4
};
