#pragma once

class CDOTA_Modifier_Item_DarkCarnival_Relic_SpitebloodGland : public CDOTA_Buff_Souvenir /*0x0*/  // sizeof 0x1B50, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B20]; // offset 0x0
    float32 health_loss_pct; // offset 0x1B20, size 0x4, align 4
    float32 health_loss_window; // offset 0x1B24, size 0x4, align 4
    int32 max_retarget_attempts; // offset 0x1B28, size 0x4, align 4
    float32 plague_damage_pct; // offset 0x1B2C, size 0x4, align 4
    float32 damage_reduction_pct; // offset 0x1B30, size 0x4, align 4
    char _pad_1B34[0x1C]; // offset 0x1B34
};
