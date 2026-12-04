#pragma once

class CDOTA_Modifier_Item_DarkCarnival_Relic_TinyBoat_Cannons : public CDOTA_Buff /*0x0*/  // sizeof 0x1B60, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    int32 m_hBoatProjectile; // offset 0x1B18, size 0x4, align 4
    int32 m_nVolleyNumber; // offset 0x1B1C, size 0x4, align 4
    int32 m_nNumVolleys; // offset 0x1B20, size 0x4, align 4
    int32 m_nSideCannons; // offset 0x1B24, size 0x4, align 4
    int32 m_nForwardCannons; // offset 0x1B28, size 0x4, align 4
    float32 m_flFactor; // offset 0x1B2C, size 0x4, align 4
    float32 m_flDamage; // offset 0x1B30, size 0x4, align 4
    float32 m_flSpeed; // offset 0x1B34, size 0x4, align 4
    float32 m_flDistance; // offset 0x1B38, size 0x4, align 4
    float32 m_flRadius; // offset 0x1B3C, size 0x4, align 4
    bool m_bFinishedFiring; // offset 0x1B40, size 0x1, align 1
    char _pad_1B41[0x1F]; // offset 0x1B41
};
