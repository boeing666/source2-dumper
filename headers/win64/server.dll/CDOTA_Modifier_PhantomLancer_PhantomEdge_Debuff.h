#pragma once

class CDOTA_Modifier_PhantomLancer_PhantomEdge_Debuff : public CDOTA_Buff /*0x0*/  // sizeof 0x1B40, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    float32 bonus_damage; // offset 0x1B18, size 0x4, align 4
    float32 duration; // offset 0x1B1C, size 0x4, align 4
    PlayerID_t m_nSourcePlayer; // offset 0x1B20, size 0x4, align 255
    char _pad_1B24[0x4]; // offset 0x1B24
    CUtlVector< GameTime_t > m_vecStackRemovalTimes; // offset 0x1B28, size 0x18, align 8
};
