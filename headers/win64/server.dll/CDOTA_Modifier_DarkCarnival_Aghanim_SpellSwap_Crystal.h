#pragma once

class CDOTA_Modifier_DarkCarnival_Aghanim_SpellSwap_Crystal : public CDOTA_Buff /*0x0*/  // sizeof 0x1B30, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 num_crystal_hits; // offset 0x1B18, size 0x4, align 4
    float32 m_flRotationTime; // offset 0x1B1C, size 0x4, align 4
    float32 m_flRotationDist; // offset 0x1B20, size 0x4, align 4
    float32 m_flHeight; // offset 0x1B24, size 0x4, align 4
    float32 m_flRotation; // offset 0x1B28, size 0x4, align 4
    GameTime_t m_flRecoverTime; // offset 0x1B2C, size 0x4, align 255
};
