#pragma once

class CDOTA_Modifier_Item_DarkCarnival_Relic_CladdishCutlass : public CDOTA_Buff_Souvenir /*0x0*/  // sizeof 0x1B38, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B20]; // offset 0x0
    float32 charge_cooldown; // offset 0x1B20, size 0x4, align 4
    float32 think_interval; // offset 0x1B24, size 0x4, align 4
    int32 tidebringer_charges; // offset 0x1B28, size 0x4, align 4
    float32 buff_duration; // offset 0x1B2C, size 0x4, align 4
    int32 max_stacks; // offset 0x1B30, size 0x4, align 4
    bool m_bChargesEnabled; // offset 0x1B34, size 0x1, align 1
    char _pad_1B35[0x3]; // offset 0x1B35
};
