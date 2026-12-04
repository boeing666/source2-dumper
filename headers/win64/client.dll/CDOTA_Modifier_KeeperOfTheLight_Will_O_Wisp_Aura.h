#pragma once

class CDOTA_Modifier_KeeperOfTheLight_Will_O_Wisp_Aura : public CDOTA_Buff /*0x0*/  // sizeof 0x1B68, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 radius; // offset 0x1B18, size 0x4, align 4
    float32 wisp_damage; // offset 0x1B1C, size 0x4, align 4
    float32 off_duration; // offset 0x1B20, size 0x4, align 4
    float32 off_duration_initial; // offset 0x1B24, size 0x4, align 4
    float32 on_duration; // offset 0x1B28, size 0x4, align 4
    int32 hit_count; // offset 0x1B2C, size 0x4, align 4
    int32 m_iAttackCount; // offset 0x1B30, size 0x4, align 4
    GameTime_t m_flNextTimeOn; // offset 0x1B34, size 0x4, align 255
    bool m_bActive; // offset 0x1B38, size 0x1, align 1
    char _pad_1B39[0x3]; // offset 0x1B39
    ParticleIndex_t m_nFXIndex; // offset 0x1B3C, size 0x4, align 255
    ParticleIndex_t m_nFXIndexB; // offset 0x1B40, size 0x4, align 255
    GameTime_t m_flNextTime; // offset 0x1B44, size 0x4, align 255
    CUtlVector< CHandle< C_BaseEntity > > m_vecDamagedEntities; // offset 0x1B48, size 0x18, align 8
    float32 m_flCorrectionTime; // offset 0x1B60, size 0x4, align 4
    char _pad_1B64[0x4]; // offset 0x1B64
};
