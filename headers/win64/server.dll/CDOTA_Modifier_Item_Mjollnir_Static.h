#pragma once

class CDOTA_Modifier_Item_Mjollnir_Static : public CDOTA_Buff /*0x0*/  // sizeof 0x1B68, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B2C]; // offset 0x0
    int32 static_chance; // offset 0x1B2C, size 0x4, align 4
    int32 static_strikes; // offset 0x1B30, size 0x4, align 4
    int32 static_damage; // offset 0x1B34, size 0x4, align 4
    int32 static_primary_radius; // offset 0x1B38, size 0x4, align 4
    int32 static_seconary_radius; // offset 0x1B3C, size 0x4, align 4
    int32 static_radius; // offset 0x1B40, size 0x4, align 4
    float32 static_cooldown; // offset 0x1B44, size 0x4, align 4
    int32 chain_damage_per_charge; // offset 0x1B48, size 0x4, align 4
    char _pad_1B4C[0x4]; // offset 0x1B4C
    CountdownTimer m_StaticTimer; // offset 0x1B50, size 0x18, align 8
};
