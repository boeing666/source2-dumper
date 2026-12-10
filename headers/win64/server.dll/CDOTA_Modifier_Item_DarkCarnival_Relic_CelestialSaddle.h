#pragma once

class CDOTA_Modifier_Item_DarkCarnival_Relic_CelestialSaddle : public CDOTA_Buff_Souvenir /*0x0*/  // sizeof 0x1B48, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B20]; // offset 0x0
    float32 solar_bind_duration; // offset 0x1B20, size 0x4, align 4
    float32 move_speed_duration; // offset 0x1B24, size 0x4, align 4
    int32 m_hTrackedProjectile; // offset 0x1B28, size 0x4, align 4
    char _pad_1B2C[0x1C]; // offset 0x1B2C
};
