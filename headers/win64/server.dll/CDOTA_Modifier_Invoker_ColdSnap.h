#pragma once

class CDOTA_Modifier_Invoker_ColdSnap : public CDOTA_Buff /*0x0*/  // sizeof 0x1B68, align 0xFF [vtable] (server)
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
    CountdownTimer m_freezeCooldownTimer; // offset 0x1B40, size 0x18, align 8
    ParticleIndex_t m_nOverheadFXIndex; // offset 0x1B58, size 0x4, align 255
    float32 m_flOverheadStartTime; // offset 0x1B5C, size 0x4, align 4
    int32 m_nFreezeCount; // offset 0x1B60, size 0x4, align 4
    char _pad_1B64[0x4]; // offset 0x1B64
};
