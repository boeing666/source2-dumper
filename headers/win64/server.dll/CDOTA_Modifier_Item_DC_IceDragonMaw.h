#pragma once

class CDOTA_Modifier_Item_DC_IceDragonMaw : public CDOTA_Buff_Item /*0x0*/  // sizeof 0x1B30, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 bonus_damage; // offset 0x1B18, size 0x4, align 4
    int32 bonus_attack_range; // offset 0x1B1C, size 0x4, align 4
    int32 chance_to_freeze; // offset 0x1B20, size 0x4, align 4
    float32 freeze_duration; // offset 0x1B24, size 0x4, align 4
    float32 freeze_cooldown; // offset 0x1B28, size 0x4, align 4
    GameTime_t m_flLastFreezeTime; // offset 0x1B2C, size 0x4, align 255
};
