#pragma once

class CDOTA_Modifier_Gyrocopter_Side_Gunner : public CDOTA_Buff /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    CHandle< C_BaseEntity > m_hIdealTarget; // offset 0x1B18, size 0x4, align 4
    float32 sidegunner_radius; // offset 0x1B1C, size 0x4, align 4
    float32 sidegunner_fire_rate; // offset 0x1B20, size 0x4, align 4
    float32 m_flRotation; // offset 0x1B24, size 0x4, align 4
    CHandle< C_BaseEntity > m_hSecondaryTarget; // offset 0x1B28, size 0x4, align 4
    float32 m_flLastFireTime; // offset 0x1B2C, size 0x4, align 4
    CHandle< C_BaseEntity > m_hOwnerNPC; // offset 0x1B30, size 0x4, align 4
    CHandle< C_BaseEntity > m_hOwningAbility; // offset 0x1B34, size 0x4, align 4
    int32 m_nSideGunnerIndex; // offset 0x1B38, size 0x4, align 4
    char _pad_1B3C[0x4]; // offset 0x1B3C
};
