#pragma once

class CDOTA_Modifier_Leshrac_Lightning_Storm : public CDOTA_Buff /*0x0*/  // sizeof 0x1B68, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 damage; // offset 0x1B18, size 0x4, align 4
    float32 radius; // offset 0x1B1C, size 0x4, align 4
    int32 jump_count; // offset 0x1B20, size 0x4, align 4
    float32 slow_duration; // offset 0x1B24, size 0x4, align 4
    float32 jump_delay; // offset 0x1B28, size 0x4, align 4
    CHandle< CBaseEntity > hInitialTarget; // offset 0x1B2C, size 0x4, align 4
    float32 m_flDamage; // offset 0x1B30, size 0x4, align 4
    int32 m_iCurJumpCount; // offset 0x1B34, size 0x4, align 4
    VectorWS m_vCurTargetLoc; // offset 0x1B38, size 0xC, align 4
    char _pad_1B44[0x4]; // offset 0x1B44
    CUtlVector< CHandle< CBaseEntity > > m_hHitEntities; // offset 0x1B48, size 0x18, align 8
    bool m_bGrantedGem; // offset 0x1B60, size 0x1, align 1
    bool m_bBounceTwice; // offset 0x1B61, size 0x1, align 1
    char _pad_1B62[0x2]; // offset 0x1B62
    CHandle< CBaseEntity > m_eLastTarget; // offset 0x1B64, size 0x4, align 4
};
