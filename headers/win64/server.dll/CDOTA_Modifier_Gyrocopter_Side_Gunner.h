#pragma once

class CDOTA_Modifier_Gyrocopter_Side_Gunner : public CDOTA_Buff /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    CHandle< CBaseEntity > m_hIdealTarget; // offset 0x1B18, size 0x4, align 4
    float32 sidegunner_radius; // offset 0x1B1C, size 0x4, align 4
    float32 sidegunner_fire_rate; // offset 0x1B20, size 0x4, align 4
    float32 m_flRotation; // offset 0x1B24, size 0x4, align 4
    CHandle< CBaseEntity > m_hSecondaryTarget; // offset 0x1B28, size 0x4, align 4
    float32 m_flLastFireTime; // offset 0x1B2C, size 0x4, align 4
    CHandle< CBaseEntity > m_hOwnerNPC; // offset 0x1B30, size 0x4, align 4
    CHandle< CBaseEntity > m_hOwningAbility; // offset 0x1B34, size 0x4, align 4
    int32 m_nSideGunnerIndex; // offset 0x1B38, size 0x4, align 4
    AttackRecord_t m_iAttackRecord; // offset 0x1B3C, size 0x2, align 255
    char _pad_1B3E[0x2]; // offset 0x1B3E
};
