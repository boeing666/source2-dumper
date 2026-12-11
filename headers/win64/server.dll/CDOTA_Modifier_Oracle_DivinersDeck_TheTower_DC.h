#pragma once

class CDOTA_Modifier_Oracle_DivinersDeck_TheTower_DC : public CDOTA_Buff /*0x0*/  // sizeof 0x1B28, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 barrier_amount; // offset 0x1B18, size 0x4, align 4
    float32 barrier_restore_time; // offset 0x1B1C, size 0x4, align 4
    int32 m_nDamageAbsorbed; // offset 0x1B20, size 0x4, align 4
    GameTime_t m_timeLastDamage; // offset 0x1B24, size 0x4, align 255
};
