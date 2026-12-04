#pragma once

class CDOTA_Modifier_Gyrocopter_Side_Gunner_SpawnAbility_DC : public CDOTA_Buff /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 num_sidegunners; // offset 0x1B18, size 0x4, align 4
    float32 sidegunner_fire_rate; // offset 0x1B1C, size 0x4, align 4
    float32 attack_radius; // offset 0x1B20, size 0x4, align 4
    char _pad_1B24[0x4]; // offset 0x1B24
    CUtlVector< CHandle< C_BaseEntity > > m_vecSideGunners; // offset 0x1B28, size 0x18, align 8
};
