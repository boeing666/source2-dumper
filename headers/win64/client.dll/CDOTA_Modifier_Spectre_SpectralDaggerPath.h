#pragma once

class CDOTA_Modifier_Spectre_SpectralDaggerPath : public CDOTA_Buff /*0x0*/  // sizeof 0x1B60, align 0xFF [vtable] (client)
{
public:
    char _pad_0000[0x1B30]; // offset 0x0
    CUtlVector< CHandle< C_BaseEntity > > m_hUnitsInPath; // offset 0x1B30, size 0x18, align 8
    float32 path_radius; // offset 0x1B48, size 0x4, align 4
    float32 vision_radius; // offset 0x1B4C, size 0x4, align 4
    float32 dagger_radius; // offset 0x1B50, size 0x4, align 4
    float32 buff_persistence; // offset 0x1B54, size 0x4, align 4
    float32 dagger_grace_period; // offset 0x1B58, size 0x4, align 4
    float32 dagger_path_duration; // offset 0x1B5C, size 0x4, align 4
};
