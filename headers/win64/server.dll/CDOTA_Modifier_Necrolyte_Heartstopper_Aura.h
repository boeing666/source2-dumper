#pragma once

class CDOTA_Modifier_Necrolyte_Heartstopper_Aura : public CDOTA_Buff /*0x0*/  // sizeof 0x1B38, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 aura_radius; // offset 0x1B18, size 0x4, align 4
    bool m_bStackCountChanged; // offset 0x1B1C, size 0x1, align 1
    char _pad_1B1D[0x3]; // offset 0x1B1D
    CUtlVector< GameTime_t > m_fStackExpireTimes; // offset 0x1B20, size 0x18, align 8
};
