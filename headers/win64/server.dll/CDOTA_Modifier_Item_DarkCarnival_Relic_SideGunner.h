#pragma once

class CDOTA_Modifier_Item_DarkCarnival_Relic_SideGunner : public CDOTA_Buff_Souvenir /*0x0*/  // sizeof 0x1B48, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B20]; // offset 0x0
    int32 num_sidegunners; // offset 0x1B20, size 0x4, align 4
    float32 sidegunner_radius; // offset 0x1B24, size 0x4, align 4
    float32 sidegunner_fire_rate; // offset 0x1B28, size 0x4, align 4
    char _pad_1B2C[0x4]; // offset 0x1B2C
    CUtlVector< CHandle< CBaseEntity > > m_vecSideGunners; // offset 0x1B30, size 0x18, align 8
};
