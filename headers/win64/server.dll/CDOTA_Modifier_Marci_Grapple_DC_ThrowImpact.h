#pragma once

class CDOTA_Modifier_Marci_Grapple_DC_ThrowImpact : public CDOTA_Buff /*0x0*/  // sizeof 0x1B30, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    VectorWS m_vDestination; // offset 0x1B18, size 0xC, align 4
    float32 m_flBonusDamage; // offset 0x1B24, size 0x4, align 4
    CHandle< CBaseEntity > m_hFollowTarget; // offset 0x1B28, size 0x4, align 4
    char _pad_1B2C[0x4]; // offset 0x1B2C
};
