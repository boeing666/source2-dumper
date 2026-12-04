#pragma once

class CDOTA_Modifier_Lina_DragonSlave_DancingDragon_DC : public CDOTA_Buff /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    VectorWS m_vStartPosition; // offset 0x1B18, size 0xC, align 4
    Vector m_vDirection; // offset 0x1B24, size 0xC, align 4
    float32 m_flSpeed; // offset 0x1B30, size 0x4, align 4
    float32 m_flTravelDistance; // offset 0x1B34, size 0x4, align 4
    float32 m_flDistanceTraveled; // offset 0x1B38, size 0x4, align 4
    char _pad_1B3C[0x4]; // offset 0x1B3C
};
