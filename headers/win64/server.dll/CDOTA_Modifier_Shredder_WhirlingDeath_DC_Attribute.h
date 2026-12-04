#pragma once

class CDOTA_Modifier_Shredder_WhirlingDeath_DC_Attribute : public CDOTA_Buff /*0x0*/  // sizeof 0x1B48, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 m_flTotalAttributes; // offset 0x1B18, size 0x4, align 4
    char _pad_1B1C[0x4]; // offset 0x1B1C
    CUtlOrderedMap< GameTime_t, float32 > m_mapAttributeExpireTimes; // offset 0x1B20, size 0x28, align 8
};
