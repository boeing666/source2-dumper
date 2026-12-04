#pragma once

class CDOTA_Modifier_Nian_Waterball : public CDOTA_Buff /*0x0*/  // sizeof 0x1B50, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 trail_damage_per_second; // offset 0x1B18, size 0x4, align 4
    int32 trail_damage_radius; // offset 0x1B1C, size 0x4, align 4
    CUtlVector< int32 > m_vFXIndices; // offset 0x1B20, size 0x18, align 8
    CUtlVector< VectorWS > m_vLocations; // offset 0x1B38, size 0x18, align 8
};
