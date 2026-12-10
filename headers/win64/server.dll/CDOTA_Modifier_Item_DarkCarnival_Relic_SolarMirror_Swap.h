#pragma once

class CDOTA_Modifier_Item_DarkCarnival_Relic_SolarMirror_Swap : public CDOTA_Buff /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 radius; // offset 0x1B18, size 0x4, align 4
    float32 burn_dps; // offset 0x1B1C, size 0x4, align 4
    float32 burn_duration; // offset 0x1B20, size 0x4, align 4
    float32 burn_interval; // offset 0x1B24, size 0x4, align 4
    float32 meteor_damage; // offset 0x1B28, size 0x4, align 4
    float32 meteor_burn_duration; // offset 0x1B2C, size 0x4, align 4
    VectorWS m_vOtherPos; // offset 0x1B30, size 0xC, align 4
    char _pad_1B3C[0x4]; // offset 0x1B3C
};
