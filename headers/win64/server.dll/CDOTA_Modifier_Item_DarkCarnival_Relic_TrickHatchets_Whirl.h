#pragma once

class CDOTA_Modifier_Item_DarkCarnival_Relic_TrickHatchets_Whirl : public CDOTA_Buff /*0x0*/  // sizeof 0x1B60, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 m_flDamage; // offset 0x1B18, size 0x4, align 4
    float32 m_flHitRadius; // offset 0x1B1C, size 0x4, align 4
    float32 m_flMaxRange; // offset 0x1B20, size 0x4, align 4
    float32 m_flWhirlDuration; // offset 0x1B24, size 0x4, align 4
    float32 m_flBlindDuration; // offset 0x1B28, size 0x4, align 4
    float32 m_flAxeMovementSpeed; // offset 0x1B2C, size 0x4, align 4
    float32 m_flRotationTime; // offset 0x1B30, size 0x4, align 4
    float32 m_flHeight; // offset 0x1B34, size 0x4, align 4
    float32 m_flOrbitRadiusMultiplier; // offset 0x1B38, size 0x4, align 4
    bool m_bPiercesMagicImmunity; // offset 0x1B3C, size 0x1, align 1
    char _pad_1B3D[0x3]; // offset 0x1B3D
    GameTime_t m_flStartTime; // offset 0x1B40, size 0x4, align 255
    CHandle< CBaseEntity > m_hAxe; // offset 0x1B44, size 0x4, align 4
    CUtlVector< CHandle< CBaseEntity > > m_hHitEntities; // offset 0x1B48, size 0x18, align 8
};
