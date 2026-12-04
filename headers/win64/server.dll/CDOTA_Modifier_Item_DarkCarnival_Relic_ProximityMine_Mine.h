#pragma once

class CDOTA_Modifier_Item_DarkCarnival_Relic_ProximityMine_Mine : public CDOTA_Buff /*0x0*/  // sizeof 0x1B38, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 think_interval; // offset 0x1B18, size 0x4, align 4
    bool m_bArmed; // offset 0x1B1C, size 0x1, align 1
    char _pad_1B1D[0x3]; // offset 0x1B1D
    float32 trigger_radius; // offset 0x1B20, size 0x4, align 4
    float32 explosion_radius; // offset 0x1B24, size 0x4, align 4
    float32 mine_damage; // offset 0x1B28, size 0x4, align 4
    float32 activation_delay; // offset 0x1B2C, size 0x4, align 4
    float32 debuff_duration; // offset 0x1B30, size 0x4, align 4
    char _pad_1B34[0x4]; // offset 0x1B34
};
