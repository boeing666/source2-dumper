#pragma once

class CDOTA_Modifier_Invoker_ColdSnap : public CDOTA_Buff /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 freeze_damage; // offset 0x1B18, size 0x4, align 4
    float32 freeze_duration; // offset 0x1B1C, size 0x4, align 4
    float32 freeze_cooldown; // offset 0x1B20, size 0x4, align 4
    float32 damage_trigger; // offset 0x1B24, size 0x4, align 4
    float32 spell_lifesteal; // offset 0x1B28, size 0x4, align 4
    float32 spell_amp; // offset 0x1B2C, size 0x4, align 4
    float32 freeze_heal; // offset 0x1B30, size 0x4, align 4
    float32 freeze_mana; // offset 0x1B34, size 0x4, align 4
    int32 nQuasApplications; // offset 0x1B38, size 0x4, align 4
    int32 nExortApplications; // offset 0x1B3C, size 0x4, align 4
};
