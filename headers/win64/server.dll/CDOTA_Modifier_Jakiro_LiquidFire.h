#pragma once

class CDOTA_Modifier_Jakiro_LiquidFire : public CDOTA_Buff /*0x0*/  // sizeof 0x1B48, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 duration; // offset 0x1B18, size 0x4, align 4
    char _pad_1B1C[0x4]; // offset 0x1B1C
    CUtlVector< AttackRecord_t > m_InFlightAttackRecords; // offset 0x1B20, size 0x18, align 8
    float32 radius; // offset 0x1B38, size 0x4, align 4
    ParticleIndex_t m_nFXIndex; // offset 0x1B3C, size 0x4, align 255
    bool double_head; // offset 0x1B40, size 0x1, align 1
    bool m_bForceProc; // offset 0x1B41, size 0x1, align 1
    char _pad_1B42[0x6]; // offset 0x1B42
};
