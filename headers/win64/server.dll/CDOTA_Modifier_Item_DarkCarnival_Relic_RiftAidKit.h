#pragma once

class CDOTA_Modifier_Item_DarkCarnival_Relic_RiftAidKit : public CDOTA_Buff_Souvenir /*0x0*/  // sizeof 0x1B30, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B20]; // offset 0x0
    float32 passenger_radius; // offset 0x1B20, size 0x4, align 4
    int32 ally_hero_portals; // offset 0x1B24, size 0x4, align 4
    float32 phase_duration; // offset 0x1B28, size 0x4, align 4
    int32 heal_pct; // offset 0x1B2C, size 0x4, align 4
};
