#pragma once

class CDOTA_Modifier_DarkCarnival_Lich_DeadMansDrift : public CDOTA_Buff /*0x0*/  // sizeof 0x1B28, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    VectorWS m_vEnd; // offset 0x1B18, size 0xC, align 4
    float32 drift_speed; // offset 0x1B24, size 0x4, align 4
};
