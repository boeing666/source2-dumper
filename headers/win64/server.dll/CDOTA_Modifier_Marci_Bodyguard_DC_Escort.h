#pragma once

class CDOTA_Modifier_Marci_Bodyguard_DC_Escort : public CDOTA_Buff /*0x0*/  // sizeof 0x1B28, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 lifesteal_pct; // offset 0x1B18, size 0x4, align 4
    int32 bonus_damage; // offset 0x1B1C, size 0x4, align 4
    int32 max_partner_penalty; // offset 0x1B20, size 0x4, align 4
    int32 creep_lifesteal_reduction_pct; // offset 0x1B24, size 0x4, align 4
};
