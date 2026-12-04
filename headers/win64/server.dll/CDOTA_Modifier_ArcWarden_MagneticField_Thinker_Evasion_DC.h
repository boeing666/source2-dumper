#pragma once

class CDOTA_Modifier_ArcWarden_MagneticField_Thinker_Evasion_DC : public CDOTA_Buff /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B2C]; // offset 0x0
    float32 radius; // offset 0x1B2C, size 0x4, align 4
    VectorWS m_vPos; // offset 0x1B30, size 0xC, align 4
    int32 affects_buildings; // offset 0x1B3C, size 0x4, align 4
};
