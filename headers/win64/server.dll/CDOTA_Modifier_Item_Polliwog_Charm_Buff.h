#pragma once

class CDOTA_Modifier_Item_Polliwog_Charm_Buff : public CDOTA_Buff /*0x0*/  // sizeof 0x1B28, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 regen_boost; // offset 0x1B18, size 0x4, align 4
    float32 water_movespeed; // offset 0x1B1C, size 0x4, align 4
    bool m_bInWater; // offset 0x1B20, size 0x1, align 1
    char _pad_1B21[0x3]; // offset 0x1B21
    float32 m_fUseSpeed; // offset 0x1B24, size 0x4, align 4
};
